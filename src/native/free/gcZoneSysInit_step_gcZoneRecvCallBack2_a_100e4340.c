/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4340 */
#define XI_TYPED
#include "gcZoneSysInit_step_gcZoneRecvCallBack2_a_100e4340.h"

void gcZoneSysInit_step_gcZoneRecvCallBack2_a(struct o_100e4340_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    char cVar1;
    uint32_t iVar2;
    uintptr_t puVar3;
    cVar1 = XI_CALL_AT(0, (uintptr_t)c_100fc3b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)140u, (uintptr_t)269372576u);
    if (cVar1 == '\x01')
    {
        cVar1 = XI_CALL_AT(0, (uintptr_t)c_100fc3b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)141u, (uintptr_t)269373392u);
        if (cVar1 == '\x01')
        {
            cVar1 = XI_CALL_AT(0, (uintptr_t)c_100fc3b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)142u, (uintptr_t)269373760u);
            if (cVar1 == '\x01')
            {
                if (param_1 != 0)
                {
                    param_1->f_2cffc = 0;
                    puVar3 = (uintptr_t)(&param_1->p_2d010);
                    for (iVar2 = 0x180; iVar2 != 0; iVar2 = iVar2 + (-1))
                    {
                        *((uint32_t *)puVar3) = 0;
                        puVar3 = (uintptr_t)(((uint32_t *)puVar3) + (1));
                    }
                    param_1->f_2d610 = 0;
                    param_1->f_40db5 = (uint8_t)(param_1->f_40db5 & 0xfe);
                    puVar3 = (uintptr_t)(&param_1->p_2d614);
                    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + (-1))
                    {
                        *((uint32_t *)puVar3) = 0;
                        puVar3 = (uintptr_t)(((uint32_t *)puVar3) + (1));
                    }
                    param_1->f_2d678 = 0;
                    param_1->f_40db5 = (uint8_t)(param_1->f_40db5 & 0xef);
                }
                *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
                return;
            }
        }
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneSysInit_step_gcZoneRecvCallBack2_a(a0, a1, a2, a3, a4) (XI_SP(a1) gcZoneSysInit_step_gcZoneRecvCallBack2_a((struct o_100e4340_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
