/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100df980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PriceYnCallBack_step_gcItemIndex_step_send_0x04E_auc_100df980.h"
#include "RecvClose_100df930.h"
#include "send_0x04E_auc_100df8e0.h"

uint32_t PriceYnCallBack_step_gcItemIndex_step_send_0x04E_auc(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((int32_t)arg1 < 0)
    {
        eax = in_eax;
        goto L_100dfa18;
    }
    if ((int32_t)arg2 < 0)
    {
        eax = in_eax;
        goto L_100dfa18;
    }
    if ((int32_t)arg3 < 0)
    {
        eax = in_eax;
        goto L_100dfa18;
    }
    if ((int32_t)arg3 > 65535)
    {
        eax = in_eax;
        goto L_100dfa18;
    }
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100dfa18;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, eax) + (183416), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (183420), (uint32_t)(0u));
    t1 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t1) + (183424), (uint32_t)(0u));
    t2 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t2) + (183428), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (183432), (uint32_t)(0u));
    *out_edx = t2;
    t3 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = send_0x04E_auc(4u, 0u, &pnx_callee_ecx);
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        goto L_100dfa18;
    }
    eax = t4;
    edx = t5;
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(arg1));
    xi_st16(XI_PTR(unsigned char *, eax) + (12), (uint16_t)((uint16_t)arg2));
    xi_st16(XI_PTR(unsigned char *, eax) + (14), (uint16_t)((uint16_t)arg3));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(arg4));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t6 = (RecvClose(eax, 0u, (pnx_esp - 0xcu), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return (t6 & 0xffffff00u) | 1u;
L_100dfa18: ;
    return eax & 0xffffff00u;
    return eax;
}
