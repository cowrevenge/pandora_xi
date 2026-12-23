/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10095e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_update_mount_state_10095e30.h"
#include "CalcMove_fn_10095680_10095680.h"
#include "CalcMove_fn_100956a0_100956a0.h"
#include "XiAtelBuff_XiAtelBuff_can_dig_1009aaf0.h"
#include "XiAtelBuff_fn_10092900_10092900.h"

void Acter_update_mount_state(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CalcMove_fn_10095680(XI_CAST(struct CalcMove *, arg1), 0xffu);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t4 = CalcMove_fn_100956a0(XI_CAST(struct CalcMove *, ecx), 0xffu);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if ((uint8_t)t4 == 0u)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t7 = (XiAtelBuff_XiAtelBuff_can_dig(ecx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t8 = (*out_edx);
            if ((uint8_t)t7 == 1u)
            {
                eax = t7;
                edx = t8;
                if (xi_ld16(XI_PTR(unsigned char *, arg1) + (626)) != 0u) goto L_10095e6f;
                if (!(xi_ld8(XI_PTR(unsigned char *, arg1) + (628)) & 1u)) goto L_10095e86;
L_10095e6f: ;
                pnx_esp = pnx_sp0_src - 0x4u;
                (XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, arg1), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                xi_st8(XI_PTR(unsigned char *, arg1) + (628), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (628)) & 0xfeu));
                xi_st16(XI_PTR(unsigned char *, arg1) + (626), (uint16_t)(0u));
            }
        }
    }
L_10095e86: ;
    return;
}
