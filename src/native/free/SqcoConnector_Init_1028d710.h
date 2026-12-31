/* SqcoConnector_Init_1028d710 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqcoConnector_Init(struct o_1028d710_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqcoConnector_Init(a0) SqcoConnector_Init((struct o_1028d710_0 *)(uintptr_t)(a0))
#endif
