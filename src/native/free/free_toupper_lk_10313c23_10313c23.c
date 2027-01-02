/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10313c23.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_toupper_lk_10313c23_10313c23.h"
#include "__crtLCMapStringA_1031edea.h"
#include "free_isctype_10315180_10315180.h"

uint32_t free_toupper_lk_10313c23(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t in_fs_base)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_c;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10313c31u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); goto E_10313c31;
    case 0x10313c3du: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); goto E_10313c3d;
    case 0x10313c46u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); goto E_10313c46;
    case 0x10313c4eu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); goto E_10313c4e;
    case 0x10313c59u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); goto E_10313c59;
    case 0x10313c62u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); goto E_10313c62;
    case 0x10313c6au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_10313c6a;
    case 0x10313c6eu: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); goto E_10313c6e;
    case 0x10313c79u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10313c79;
    case 0x10313c7du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10313c7d;
    case 0x10313c81u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10313c81;
    case 0x10313c96u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10313c96;
    case 0x10313ca4u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10313ca4;
    case 0x10313cadu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10313cad;
    case 0x10313ccdu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10313ccd;
    case 0x10313cd4u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10313cd4;
    case 0x10313cd9u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10313cd9;
    case 0x10313cdfu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10313cdf;
    case 0x10313cecu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10313cec;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)(self)));
    t1 = (XI_GLOBAL(uint32_t, 0x109b27b8u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    if (t1 != 0u)
    {
    E_10313c4e: ;
        if ((int32_t)arg_0x4 >= 256)
        {
            ebx = arg_0x4;
            loc_c = in_ebx;
            goto L_10313c81;
        }
        ebx = arg_0x4;
    E_10313c59: ;
        t2 = (XI_GLOBAL(uint32_t, 0x103d023cu));
        if ((int32_t)t2 <= 1)
        {
    E_10313c6e: ;
            eax = xi_ld8(XI_PTR(unsigned char *, ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 2u;
            edx = in_edx;
            loc_c = in_ebx;
        }
        else
        {
    E_10313c62: ;
            xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
            *out_eax = in_eax;
            *out_edx = in_edx;
            { xi_st32(pnx_sp0 + (-16), (uint32_t)(2u)); pnx_callee_eax = (*out_eax); t3 = free_isctype_10315180(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
    E_10313c6a: ;
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
    E_10313c79: ;
        if (eax != 0u) goto L_10313c81;
        ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        esi = in_esi;
        edi = in_edi;
L_10313c7d: ;
    E_10313c7d: ;
        eax = ebx;
    }
    else
    {
    E_10313c31: ;
        if ((int32_t)arg_0x4 < 97)
        {
            eax = arg_0x4;
            edx = in_edx;
            ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
            esi = in_esi;
            edi = in_edi;
            loc_c = in_ebx;
        }
        else
        {
            eax = arg_0x4;
    E_10313c3d: ;
            if ((int32_t)eax > 122)
            {
                edx = in_edx;
                ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
                esi = in_esi;
                edi = in_edi;
                loc_c = in_ebx;
            }
            else
            {
    E_10313c46: ;
                eax = eax - 0x20u;
                edx = in_edx;
                ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
                esi = in_esi;
                edi = in_edi;
                loc_c = in_ebx;
            }
        }
    }
L_10313cec: ;
    E_10313cec: ;
    sp2 = ebp;
    if (sp2 + 4u != pnx_sp0_src) XI_TRAP(0u, "another frame");
    *out_ebx = loc_c;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(XI_PTR(unsigned char *, sp2));
    *out_edx = edx;
    return eax;
L_10313c81: ;
    E_10313c81: ;
    t5 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d0030u)) + (uint8_t)(uint32_t)((int32_t)ebx >> 8u) * 2u + 1u));
    if ((t5 & 0x80u) == 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    E_10313ca4: ;
        t7 = (uint8_t)(arg_0x4 >> 8);
        arg_0x4 = (arg_0x4 & ~(0xffu << 8)) | ((uint32_t)(uint8_t)(0u) << 8);
        arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)((uint8_t)ebx) << 0);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
        loc_10 = 1u;
    }
    else
    {
        eax = (uint32_t)((int32_t)ebx >> 8u);
        edx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    E_10313c96: ;
        t6 = (uint8_t)(arg_0x4 >> 16);
        arg_0x4 = (arg_0x4 & ~(0xffu << 16)) | ((uint32_t)(uint8_t)(0u) << 16);
        arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)((uint8_t)eax) << 0);
        arg_0x4 = (arg_0x4 & ~(0xffu << 8)) | ((uint32_t)(uint8_t)((uint8_t)ebx) << 8);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
        loc_10 = 2u;
    }
    E_10313cad: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_10));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b27b8u))));
    *out_ebx = ebx;
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    t8 = __crtLCMapStringA_1031edea((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), edx, (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), (XI_GLOBAL(uint32_t, 0x109b27b8u)), 0x200u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), loc_10, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 3u, 0u, 1u, in_fs_base, (pnx_sp0_src - 0x30u), out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp);
    t9 = (*out_edx);
    t10 = (*out_ebp);
    t11 = (*out_ebx);
    t12 = (*out_edi);
    t13 = (*out_esi);
    eax = t8;
    edx = t9;
    ebx = t11;
    ebp = t10;
    esi = t13;
    edi = t12;
    E_10313ccd: ;
    if (eax == 0u)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_10313c7d;
    }
    E_10313cd4: ;
    if (eax != 1u)
    {
    E_10313cdf: ;
        eax = (uint32_t)xi_ld8(XI_PTR(unsigned char *, ebp - 3u)) << 8u | xi_ld8(XI_PTR(unsigned char *, ebp - 4u));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
    else
    {
    E_10313cd9: ;
        eax = xi_ld8(XI_PTR(unsigned char *, ebp - 4u));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
    goto L_10313cec;
    return 0u;
}
