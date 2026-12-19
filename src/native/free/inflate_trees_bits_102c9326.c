/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c9326.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "inflate_trees_bits_102c9326.h"
#include "huft_build_102c93a5.h"

uint32_t inflate_trees_bits(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t arg_0x14, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_c;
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
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x13u));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x14) + (40));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    *out_edx = in_edx;
    t2 = arg_0x14;
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-12)));
    t3 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (32))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1), 0x13u, 4u));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    arg_0x14 = (uint32_t)(t3);
    if (t3 != 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        esi = t2;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x13u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x13u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t6 = huft_build(0u, arg1, 0x13u, 0x13u, 0u, 0u, arg3, arg2, arg4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), eax, ebx, ecx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebx, in_edi, esi, arg1, 0x13u, arg2, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (t6 != 0xfffffffdu)
        {
            eax = t6;
            ecx = t7;
            edx = t8;
            ebx = t6;
            if (ebx == 0xfffffffbu) goto L_102c938a;
            if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) != 0u)
            {
                eax = arg2;
                goto L_102c9394;
            }
            eax = arg2;
L_102c938a: ;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0xfffffffdu));
            xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0x103cab58u));
            ebx = 0xfffffffdu;
        }
        else
        {
            eax = t6;
            ecx = t7;
            edx = t8;
            ebx = t6;
            xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0x103cab7cu));
        }
L_102c9394: ;
        t9 = arg_0x14;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t9));
        t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(t9));
        eax = ebx;
        ebx = xi_ld32(pnx_sp0 + (-16));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
    else
    {
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0xfffffffcu));
        eax = 0xfffffffcu;
        ebx = in_ebx;
        loc_4 = in_ebp;
        loc_c = in_esi;
    }
    *out_ebx = ebx;
    *out_esi = loc_c;
    *out_ebp = loc_4;
    return eax;
    return eax;
}
