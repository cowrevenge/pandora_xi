/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10089ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_fn_10089ff0_10089ff0.h"
#include "XiAtelBuff_fn_1008a080_1008a080.h"

uint32_t XiAtelBuff_fn_10089ff0(uint32_t pnx_entry, struct XiAtelBuff *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1008a001u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008a001;
    case 0x1008a01fu: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct XiAtelBuff *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008a01f;
    case 0x1008a05fu: eax = in_eax; ecx = (*out_ecx); self = XI_CAST(struct XiAtelBuff *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008a05f;
    case 0x1008a06fu: eax = in_eax; ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008a06f;
    default: break;
    }
E_10089ff0:
    if (((self->field_0x13c) & 0x3f000u) != 0u)
    {
        ecx = (self->field_0x13c);
E_1008a001:
        t1 = (((ecx & 0xfffff000u) - 1u ^ ecx) & 0x3f000u) ^ ecx;
        self->field_0x13c = (uint32_t)(t1);
;
        if ((((ecx & 0xfffff000u) - 1u ^ ecx ^ ecx) & 0x3f000u) == 0u)
        {
            eax = t1;
E_1008a01f:
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            t2 = (XiAtelBuff_fn_1008a080(XI_PTRP(struct XiAtelBuff *, self), 2u, (pnx_esp - 0x8u)), 0u);
            t3 = (*out_edx);
            *out_edx = t3;
            t4 = (XiAtelBuff_fn_1008a080(XI_PTRP(struct XiAtelBuff *, self), 5u, (pnx_esp - 0x8u)), 0u);
            t5 = (*out_edx);
            *out_edx = t5;
            t6 = (XiAtelBuff_fn_1008a080(XI_PTRP(struct XiAtelBuff *, self), 8u, (pnx_esp - 0x8u)), 0u);
            t7 = (*out_edx);
            (XiAtelBuff_fn_1008a080(XI_PTRP(struct XiAtelBuff *, self), 0xbu, (pnx_esp - 0x8u)), 0u);
            t8 = (*out_ecx);
            t9 = (self->field_0x13c) & 0xfffc0fffu;
            self->field_0x13c = (uint32_t)(t9);
;
            if ((uint8_t)arg1 != 0u)
            {
                eax = t9;
E_1008a05f:
                t10 = (eax & 0xfffdefffu) | 0x1e000u;
                self->field_0x13c = (uint32_t)(t10);
;
            }
        }
    }
E_1008a06f:
    *out_esi = in_esi;
    return (uint32_t)(eax);
}
