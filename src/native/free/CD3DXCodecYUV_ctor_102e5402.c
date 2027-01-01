/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e5402.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodecYUV_ctor_102e5402.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXCodec_ctor_102e2047.h"
#include "vector_ctor_iterator_102d31ed.h"

uint32_t CD3DXCodecYUV_ctor(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_14;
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

    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103282fdu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base));
    xi_st32(XI_PTR(unsigned char *, in_fs_base), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102e540cu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)(self)));
    CD3DXCodec_ctor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, 1u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, (pnx_sp0_src - 0x34u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t2 = (*out_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1038u)) + 1u & 0xfffffffeu;
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1030u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1078u), (uint32_t)(t3));
    t5 = t3 - (t4 & 0xfffffffeu);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t5 << 4u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1034619cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1070u), (uint32_t)(t4 & 0xfffffffeu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1074u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1080u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x107cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1084u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1088u), (uint32_t)(t5));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1090u), (uint32_t)(1u));
    *out_eax = t5 << 4u;
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = t2; t6 = Allocator_Generic(t5 << 4u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
    t8 = xi_ld32(pnx_sp0 + (-40));
    xi_st8(pnx_sp0 + (-8), (uint8_t)(1u));
    if (t6 == 0u)
    {
        edx = t7;
        eax = 0u;
    }
    else
    {
        eax = t6;
        ecx = t8;
        edx = t7;
        ebx = t5;
        loc_14 = t6;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x102d2a17u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
        vector_ctor_iterator(0x102d2a17u, eax, 0x10u, ebx, edx, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_edx);
        t9 = (*out_edx);
        eax = xi_ld32(pnx_sp0 + (-20));
        edx = t9;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x106cu), (uint32_t)(eax));
    if (eax == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1090u), (uint32_t)(0u));
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 4u)) != 0x59565955u)
    {
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1094u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1098u), (uint32_t)(8u));
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1094u), (uint32_t)(8u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1098u), (uint32_t)(0u));
    }
    t10 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, in_fs_base), (uint32_t)(t10));
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
}
