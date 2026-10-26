class Solution:
    def sortPeople(self, names: list[str], heights: list[int]) -> list[str]:

        track = []

        for i in range(len(names)):
            track.append((names[i], heights[i]))

        track = sorted(track, key=lambda x: x[1], reverse=True)

        result = []

        for x in track:
            result.append(x[0])

        return result