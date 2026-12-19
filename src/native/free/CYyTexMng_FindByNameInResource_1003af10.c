/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003af10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyTexMng_FindByNameInResource_1003af10.h"
#include "CMoResource_FindInScope_10072430.h"
#include "TexMgr_GetField8_1003aab0.h"

uint32_t CYyTexMng_FindByNameInResource(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
;
    switch (pnx_entry)
    {
    case 0x1003af23u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_1003af23;
    case 0x1003af2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_1003af2a;
    case 0x1003af2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_1003af2e;
    case 0x1003af30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_1003af30;
    case 0x1003af45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1003af45;
    case 0x1003af49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1003af49;
    case 0x1003af4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1003af4b;
    case 0x1003af55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1003af55;
    case 0x1003af59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1003af59;
    case 0x1003af62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1003af62;
    case 0x1003af6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1003af6e;
    case 0x1003af75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1003af75;
    case 0x1003af7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1003af7a;
    case 0x1003af89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1003af89;
    case 0x1003af8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1003af8e;
    case 0x1003af98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1003af98;
    case 0x1003af9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1003af9f;
    case 0x1003afa3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1003afa3;
    case 0x1003afa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1003afa5;
    case 0x1003afbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1003afba;
    case 0x1003afbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1003afbe;
    case 0x1003afc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1003afc0;
    case 0x1003afc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1003afc6;
    case 0x1003afd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1003afd0;
    default: break;
    }
E_1003af10:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    if ((xi_ld32(XI_PTR(unsigned char *, arg2) + (36)) & 0x7fu) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (36)) & 0x7fu;
        ecx = arg2;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (36)) & 0x7fu;
E_1003af23:
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (40)) == 0u)
        {
E_1003af2e:
            ecx = 0u;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
E_1003af2a:
            ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        }
    }
E_1003af30:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-4)));
    t1 = (CMoResource_FindInScope(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), ecx, 0x20u, 0u), 0u);
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
E_1003af49:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
E_1003af45:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_1003af4b:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if (eax == 0u)
    {
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_14 = in_edi;
        loc_10 = in_esi;
        goto L_1003afc6;
    }
    edi = eax;
E_1003af55:
    loc_8 = in_ebx;
    loc_c = in_ebp;
    loc_14 = in_edi;
    loc_10 = in_esi;
L_1003af59: ;
E_1003af59:
    eax = arg1;
    ecx = 0u;
    esi = edi + 0x31u - arg1;
L_1003af62: ;
E_1003af62:
    if (xi_ld8(XI_PTR(unsigned char *, eax + esi)) != (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (0)))
    {
        edx = xi_ld8(XI_PTR(unsigned char *, eax + esi));
        goto L_1003af75;
    }
    edx = xi_ld8(XI_PTR(unsigned char *, eax + esi));
E_1003af6e:
    if ((int32_t)(ecx + 1u) < 16)
    {
        eax = eax + 1u;
        ecx = ecx + 1u;
        goto L_1003af62;
    }
    eax = eax + 1u;
    ecx = ecx + 1u;
L_1003af75: ;
E_1003af75:
    if (ecx != 0x10u) goto L_1003af98;
E_1003af7a:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-20)));
    t2 = (TexMgr_GetField8(xi_ld32(pnx_sp0 + (-4)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t3 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t2) + (0)) == 0u)
    {
        edx = t3;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1003af98;
    }
    eax = t2;
    ecx = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
    edx = t3;
L_1003af89: ;
E_1003af89:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == edi) goto L_1003afd0;
E_1003af8e:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (56)) != 0u)
    {
        eax = ecx + 0x38u;
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (56));
        goto L_1003af89;
    }
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_1003af98: ;
E_1003af98:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (8)) == 0u)
    {
E_1003afa3:
        ecx = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
E_1003af9f:
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_1003afa5:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t4 = (CMoResource_FindInScope(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), ecx, 0x20u, 0u), 0u);
    if (xi_ld32(XI_PTR(unsigned char *, t4) + (0)) == 0u)
    {
E_1003afbe:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
E_1003afba:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_1003afc0:
    if (eax != 0u)
    {
        edi = eax;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1003af59;
    }
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_1003afc6: ;
E_1003afc6:
    *out_ebx = loc_8;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = loc_c;
    return 0u;
L_1003afd0: ;
E_1003afd0:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    return eax;
}
