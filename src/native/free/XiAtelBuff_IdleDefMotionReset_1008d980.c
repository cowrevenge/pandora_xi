/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008d980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_IdleDefMotionReset_1008d980.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "fn_103149e0_103149e0.h"

uint32_t XiAtelBuff_IdleDefMotionReset(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x1008d98eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008d98e;
    case 0x1008d9a6u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008d9a6;
    case 0x1008d9afu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008d9af;
    case 0x1008d9c6u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008d9c6;
    case 0x1008d9dau: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008d9da;
    case 0x1008d9eeu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008d9ee;
    case 0x1008d9f4u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008d9f4;
    default: break;
    }
E_1008d980:
    if ((xi_ld32(self + (288)) >> 8u & 0x20u) != 0u)
    {
E_1008d9a6:
        xi_st16(self + (442), (uint16_t)(0u));
    }
    else
    {
        eax = xi_ld32(self + (288));
E_1008d98e:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (uint32_t)(uintptr_t)(fn_103149e0((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
        t2 = xi_divs(t1, 0x258u);
        t3 = xi_mods(t1, 0x258u);
        xi_st16(self + (442), (uint16_t)((uint16_t)(t3 + 0x258u)));
    }
E_1008d9af:
    t4 = xi_ld32(self + (424));
    t5 = xi_ld32(self + (288));
    xi_st32(self + (420), (uint32_t)(t4));
    if ((t5 >> 8u & 2u) == 0u)
    {
        eax = t5;
    }
    else
    {
        eax = t5;
        edx = t4;
E_1008d9c6:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t6 = CYyObject_IsKindOf(XI_CAST(unsigned char *, xi_ld32(self + (160))), 0x10330ebcu, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        if ((uint8_t)t6 == 0u)
        {
            eax = t6;
        }
        else
        {
E_1008d9da:
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (1992)) == xi_ld32(self + (420)))
            {
                eax = xi_ld32(self + (160));
            }
            else
            {
                eax = xi_ld32(self + (160));
                esi = xi_ld32(self + (420));
E_1008d9ee:
                xi_st32(XI_PTR(unsigned char *, eax) + (1992), (uint32_t)(esi));
            }
        }
    }
E_1008d9f4:
    *out_esi = in_esi;
    return eax;
}
