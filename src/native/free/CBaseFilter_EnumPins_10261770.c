/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10261770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseFilter_EnumPins_10261770.h"
#include "Allocator_Generic_10311bfb.h"
#include "CEnumPins_ctor_10261bd0.h"

uint32_t CBaseFilter_EnumPins(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_edx, uint32_t arg_0x8, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x103279dbu));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    if (arg_0x8 != 0u)
    {
        esi = arg_0x8;
        loc_c = t1;
        goto L_102617a5;
    }
    loc_c = t1;
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(loc_c));
    return 0x80004003u;
L_102617a5: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x30u));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-8)));
    t2 = Allocator_Generic(0x30u, in_eax, in_edx, &pnx_callee_edx);
    t3 = machine_edx;
    arg_0x8 = (uint32_t)(t2);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (t2 == 0u)
    {
        edx = t3;
        eax = 0u;
    }
    else
    {
        eax = t2;
        edx = t3;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1 - 0xcu));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t4 = CEnumPins_ctor(0u, XI_CAST(unsigned char *, eax), arg1 - 0xcu, 0u, in_edi, edx, esi, in_fs_base, edx, esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t5 = machine_edx;
        eax = t4;
        edx = t5;
    }
    t6 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t6));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return (-(eax != 0u) & 0x7ff8fff2u) - 0x7ff8fff2u;
    return eax;
}
