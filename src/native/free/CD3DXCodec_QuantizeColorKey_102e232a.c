/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e232a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_QuantizeColorKey_102e232a.h"
#include "CD3DXCodec_Convert_102e17b2.h"

uint32_t CD3DXCodec_QuantizeColorKey(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
uint32_t edx = in_edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102e2385u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102e2385;
    case 0x102e23aau: edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102e23aa;
    case 0x102e23b6u: edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e23b6;
    case 0x102e23c3u: edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102e23c3;
    case 0x102e23cdu: edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102e23cd;
    default: break;
    }
E_102e232a:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    t1 = xi_ld32(self + (4184));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    t2 = xi_ld32(self + (4196));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    t3 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
    t4 = xi_ld32(self + (44));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
    t5 = xi_ld32(self + (16));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
    t6 = xi_ld32(self + (4200));
    xi_st32(self + (4196), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    t7 = xi_ld32(self + (8));
    xi_st32(self + (4184), (uint32_t)(1u));
    xi_st32(self + (24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    xi_st32(self + (44), (uint32_t)(0x103ccb50u));
    xi_st32(self + (16), (uint32_t)(0u));
    if (t7 == 1u)
    {
        edx = in_edx;
        loc_4 = in_ebp;
        loc_2c = in_ebx;
        loc_30 = in_esi;
        loc_10 = t1;
        loc_14 = t2;
        loc_18 = t3;
        loc_1c = t4;
        loc_20 = t5;
        loc_34 = in_edi;
    }
    else
    {
        loc_10 = t1;
        loc_14 = t2;
        loc_18 = t3;
        loc_1c = t4;
        loc_20 = t5;
E_102e2385:
        t8 = xi_ld32(self + (4168));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t8));
        t9 = xi_ld32(self + (4172));
        xi_st32(self + (4168), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t9));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu));
        xi_st32(self + (4172), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
        CD3DXCodec_Convert(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self + 0x1cu), in_eax, (uint32_t)(uintptr_t)(self), edx, in_esi, (pnx_esp - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t10 = (*out_edx);
        edx = t10;
E_102e23aa:
        t11 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(self + (4168), (uint32_t)(t11));
        t12 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(self + (4172), (uint32_t)(t12));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
    }
E_102e23b6:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (8))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x1cu)));
    t13 = (*out_edx);
    edx = t13;
E_102e23c3:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x1cu)));
    t14 = (*out_edx);
    edx = t14;
E_102e23cd:
    t15 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(self + (4184), (uint32_t)(t15));
    t16 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(self + (4196), (uint32_t)(t16));
    t17 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(self + (24), (uint32_t)(t17));
    t18 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(self + (44), (uint32_t)(t18));
    t19 = xi_ld32(pnx_sp0 + (-32));
    t20 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(self + (16), (uint32_t)(t19));
    *out_ebx = xi_ld32(pnx_sp0 + (-44));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = t20;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return t19;
}
