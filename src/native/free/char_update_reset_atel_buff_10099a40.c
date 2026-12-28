/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10099a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "char_update_reset_atel_buff_10099a40.h"
#include "XiAtelBuff_EventDelete_1008ee30.h"
#include "XiAtelBuff_Reset_1008a350.h"
#include "XiAtelBuff_fn_10092900_10092900.h"

uint32_t char_update_reset_atel_buff(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    eax = in_eax;
    edx = in_edx;
    esi = 0u;
L_10099a4d: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u));
        if (esi == (uint16_t)arg1)
        {
            eax = (uint16_t)arg1;
        }
        else
        {
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (120)) != arg2)
            {
                eax = (uint16_t)arg1;
            }
            else
            {
                *out_ebx = arg2;
                *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t1 = (XiAtelBuff_EventDelete(XI_CAST(unsigned char *, ecx), (uint16_t)arg1, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
                t2 = (*out_edx);
                t3 = XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u))), t2, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
                t4 = (*out_edx);
                *out_edx = t4;
                t5 = (XiAtelBuff_Reset(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u))), 0u, 0u, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
            }
        }
    }
    if ((int32_t)(esi + 1u) < 2304)
    {
        esi = esi + 1u;
        goto L_10099a4d;
    }
    *out_ebx = in_ebx;
    return (uint32_t)(eax);
}
