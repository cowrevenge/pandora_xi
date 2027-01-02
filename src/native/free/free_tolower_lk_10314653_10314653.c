/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10314653.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_tolower_lk_10314653_10314653.h"
#include "__crtLCMapStringA_1031edea.h"
#include "free_isctype_10315180_10315180.h"

uint32_t free_tolower_lk_10314653(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t in_fs_base)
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
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_c;
    uint32_t sp2;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    case 0x10314663u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10314663;
    case 0x1031466fu: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031466f;
    case 0x10314678u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10314678;
    case 0x10314680u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10314680;
    case 0x1031468fu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031468f;
    case 0x10314697u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10314697;
    case 0x1031469eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; goto E_1031469e;
    case 0x103146a2u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_103146a2;
    case 0x103146acu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_103146ac;
    case 0x103146b0u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_103146b0;
    case 0x103146b4u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_103146b4;
    case 0x103146c9u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_103146c9;
    case 0x103146d8u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_103146d8;
    case 0x103146e1u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_103146e1;
    case 0x103146fbu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_103146fb;
    case 0x10314702u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10314702;
    case 0x10314706u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10314706;
    case 0x1031470cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1031470c;
    case 0x10314719u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10314719;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)(self)));
    t1 = (XI_GLOBAL(uint32_t, 0x109b27b8u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if (t1 != 0u)
    {
    E_10314680: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        if ((int32_t)arg_0x4 >= 256)
        {
            ebx = arg_0x4;
            loc_c = in_ebx;
            loc_10 = in_esi;
            loc_14 = in_edi;
            goto L_103146b4;
        }
        ebx = arg_0x4;
    E_1031468f: ;
        t2 = (XI_GLOBAL(uint32_t, 0x103d023cu));
        if ((int32_t)t2 <= 1)
        {
    E_103146a2: ;
            eax = xi_ld8(XI_PTR(unsigned char *, ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 1u;
            edx = in_edx;
            loc_c = in_ebx;
            loc_10 = in_esi;
            loc_14 = in_edi;
        }
        else
        {
    E_10314697: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
            *out_eax = in_eax;
            *out_edx = in_edx;
            { xi_st32(pnx_sp0 + (-24), (uint32_t)(1u)); pnx_callee_eax = (*out_eax); t3 = free_isctype_10315180(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
    E_1031469e: ;
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
    E_103146ac: ;
        if (eax != 0u) goto L_103146b4;
        ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
L_103146b0: ;
    E_103146b0: ;
        eax = ebx;
    }
    else
    {
    E_10314663: ;
        if ((int32_t)arg_0x4 < 65)
        {
            eax = arg_0x4;
            edx = in_edx;
            ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
            loc_c = in_ebx;
            loc_10 = in_esi;
            loc_14 = in_edi;
        }
        else
        {
            eax = arg_0x4;
    E_1031466f: ;
            if ((int32_t)eax > 90)
            {
                edx = in_edx;
                ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
                loc_c = in_ebx;
                loc_10 = in_esi;
                loc_14 = in_edi;
            }
            else
            {
    E_10314678: ;
                eax = eax + 0x20u;
                edx = in_edx;
                ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
                loc_c = in_ebx;
                loc_10 = in_esi;
                loc_14 = in_edi;
            }
        }
    }
L_10314719: ;
    E_10314719: ;
    sp2 = ebp;
    if (sp2 + 4u != pnx_sp0_src) XI_TRAP(0u, "another frame");
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = xi_ld32(XI_PTR(unsigned char *, sp2));
    *out_edx = edx;
    return eax;
L_103146b4: ;
    E_103146b4: ;
    t5 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d0030u)) + (uint8_t)(uint32_t)((int32_t)ebx >> 8u) * 2u + 1u));
    if ((t5 & 0x80u) == 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    E_103146d8: ;
        t7 = (uint8_t)(arg_0x4 >> 8);
        arg_0x4 = (arg_0x4 & ~(0xffu << 8)) | ((uint32_t)(uint8_t)(0u) << 8);
        arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)((uint8_t)ebx) << 0);
        eax = 1u;
    }
    else
    {
        eax = (uint32_t)((int32_t)ebx >> 8u);
        edx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    E_103146c9: ;
        t6 = (uint8_t)(arg_0x4 >> 16);
        arg_0x4 = (arg_0x4 & ~(0xffu << 16)) | ((uint32_t)(uint8_t)(0u) << 16);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
        arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)((uint8_t)eax) << 0);
        arg_0x4 = (arg_0x4 & ~(0xffu << 8)) | ((uint32_t)(uint8_t)((uint8_t)ebx) << 8);
        eax = 2u;
    }
    E_103146e1: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b27b8u))));
    *out_ebx = ebx;
    *out_esi = 1u;
    *out_edi = 0x100u;
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    t8 = __crtLCMapStringA_1031edea((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), edx, (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), (XI_GLOBAL(uint32_t, 0x109b27b8u)), 0x100u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), eax, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 3u, 0u, 1u, in_fs_base, (pnx_sp0_src - 0x38u), out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp);
    t9 = (*out_edx);
    t10 = (*out_ebp);
    t11 = (*out_ebx);
    t12 = (*out_esi);
    eax = t8;
    edx = t9;
    ebx = t11;
    ebp = t10;
    esi = t12;
    E_103146fb: ;
    if (eax == 0u)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_103146b0;
    }
    E_10314702: ;
    if (eax != esi)
    {
    E_1031470c: ;
        eax = (uint32_t)xi_ld8(XI_PTR(unsigned char *, ebp - 3u)) << 8u | xi_ld8(XI_PTR(unsigned char *, ebp - 4u));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
    else
    {
    E_10314706: ;
        eax = xi_ld8(XI_PTR(unsigned char *, ebp - 4u));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
    goto L_10314719;
    return 0u;
}
