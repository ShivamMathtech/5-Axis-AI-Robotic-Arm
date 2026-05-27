import torch
import torch.nn as nn
import pandas as pd

class RobotArmModel(nn.Module):

    def __init__(self):
        super().__init__()

        self.network = nn.Sequential(
            nn.Linear(3,64),
            nn.ReLU(),
            nn.Linear(64,128),
            nn.ReLU(),
            nn.Linear(128,5)
        )

    def forward(self,x):
        return self.network(x)

model = RobotArmModel()

print(model)