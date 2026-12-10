/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101612d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a_101612d0.h"

uint32_t MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx)
{
uint32_t eax;
    uint32_t ecx;
    ;
    switch (pnx_entry)
    {
    case 0x101612dau: eax = in_eax; ecx = in_ecx; goto E_101612da;
    case 0x101612dfu: eax = in_eax; ecx = in_ecx; goto E_101612df;
    case 0x101612f7u: ecx = in_ecx; goto E_101612f7;
    case 0x101612fcu: eax = in_eax; ecx = in_ecx; goto E_101612fc;
    default: break;
    }
E_101612d0:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_101612df;
    }
E_101612da:
    return 0u;
L_101612df: ;
E_101612df:
    if ((int32_t)(arg1 & 0x1fu) >= 0)
    {
        eax = arg1 & 0x1fu;
    }
    else
    {
E_101612f7:
        eax = ((arg1 & 0x1fu) - 1u | 0xffffffe0u) + 1u;
    }
E_101612fc:
    return eax * 2u + ecx + ((uint16_t)arg1 >> 5u) * 0x40u + 0x2d010u;
    return eax;
}
