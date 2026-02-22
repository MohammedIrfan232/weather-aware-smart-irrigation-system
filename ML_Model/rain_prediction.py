import pandas as pd
from sklearn.tree import DecisionTreeClassifier

data = {
    "humidity":[40,45,80,85,60,75],
    "temperature":[30,32,26,25,33,27],
    "rain":[0,0,1,1,0,1]
}

df = pd.DataFrame(data)

X = df[["humidity","temperature"]]
y = df["rain"]

model = DecisionTreeClassifier()
model.fit(X,y)

print(model.predict([[78,26]]))