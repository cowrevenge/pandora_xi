/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021b1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_onFileViewKeyDown_1021b1d0.h"
#include "operator_delete_10311bf0.h"

void FaqWndMainW_onFileViewKeyDown(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((int32_t)xi_ld32(self + (876)) >= 0) goto L_1021b254;
    if ((uint32_t)(int16_t)arg1 == 1u) goto L_1021b231;
    if ((uint32_t)(int16_t)arg1 == 2u)
    {
        eax = (uint32_t)(int16_t)arg1 - 2u;
        goto L_1021b26d;
    }
    if ((uint32_t)(int16_t)arg1 - 2u != 3u) goto L_1021b2fd;
    t1 = xi_ld32(self + (888));
    t2 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)xi_ld16(self + (20)) * 4u + 0x34cu));
    t3 = xi_ld16(self + (20));
    xi_st32(self + (876), (uint32_t)(t2));
    xi_st32(self + (880), (uint32_t)(0u));
    xi_st32(self + (884), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = operator_delete(t1, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
    xi_st32(self + (888), (uint32_t)(0u));
    xi_st16(self + (20), (uint16_t)(0u));
    return;
L_1021b231: ;
    if ((int32_t)((uint32_t)(int16_t)xi_ld16(self + (20)) + 1u) >= (int32_t)xi_ld16(self + (842))) goto L_1021b2fd;
    eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | xi_ld16(self + (20));
    xi_st16(self + (20), (uint16_t)((uint16_t)(eax + 1u)));
    return;
L_1021b254: ;
    if ((uint32_t)(int16_t)arg1 - 1u > 0xeu) goto L_1021b2fd;
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x1021b304u + xi_ld8(XI_PTR(unsigned char *, 0x1021b314u + (uint32_t)(int16_t)arg1 - 1u)) * 4u));
    switch (t4 - XI_RD)
    {
    case 0x1021b26du: eax = (uint32_t)(int16_t)arg1 - 1u; goto L_1021b26d;
    case 0x1021b284u: goto L_1021b284;
    case 0x1021b2a0u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x1021b314u + (uint32_t)(int16_t)arg1 - 1u)); goto L_1021b2a0;
    case 0x1021b2fdu: goto L_1021b2fd;
    default: XI_TRAP(0x1021b266u, "switch");
    }
    return;
L_1021b26d: ;
    if ((int16_t)xi_ld16(self + (20)) <= 0) goto L_1021b2fd;
    eax = (eax & 0xffff0000u) | xi_ld16(self + (20));
    xi_st16(self + (20), (uint16_t)((uint16_t)(eax - 1u)));
    return;
L_1021b284: ;
    if ((int32_t)((uint32_t)(int16_t)xi_ld16(self + (20)) + 1u) >= (int32_t)xi_ld32(self + (880))) goto L_1021b2fd;
    eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | xi_ld16(self + (20));
    xi_st16(self + (20), (uint16_t)((uint16_t)(eax + 1u)));
    return;
L_1021b2a0: ;
    t5 = xi_ld32(self + (888));
    xi_st32(self + (880), (uint32_t)(0u));
    xi_st32(self + (884), (uint32_t)(0u));
    *out_eax = t5;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = operator_delete(t5, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
    t7 = xi_ld16(self + (842));
    xi_st32(self + (888), (uint32_t)(0u));
    xi_st16(self + (20), (uint16_t)((uint16_t)(t7 - 1u)));
    if ((int16_t)(t7 - 1u) > 0)
    {
        eax = (t6 & 0xffff0000u) | (uint16_t)(t7 - 1u);
        ecx = xi_ld32(self + (876));
L_1021b2d9: ;
        if (ecx == xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)xi_ld16(self + (20)) * 4u + 0x34cu))) goto L_1021b2f3;
        eax = (eax & 0xffff0000u) | xi_ld16(self + (20));
        xi_st16(self + (20), (uint16_t)((uint16_t)(eax - 1u)));
        if ((int16_t)(eax - 1u) > 0)
        {
            eax = eax - 1u;
            goto L_1021b2d9;
        }
    }
L_1021b2f3: ;
    xi_st32(self + (876), (uint32_t)(0xffffffffu));
L_1021b2fd: ;
    return;
}
