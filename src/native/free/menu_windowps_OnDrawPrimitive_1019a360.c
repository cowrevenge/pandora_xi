/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019a360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnDrawPrimitive_1019a360.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YmDrawString_wrapper_101907e0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "FsColorConfirmMenu_OnKeyDown_1019a860.h"
#include "YmMenuShape_Draw_1011fb60.h"

uint32_t menu_windowps_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_24;
    uint32_t loc_28;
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1019a384u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1019a384;
    case 0x1019a387u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1019a387;
    case 0x1019a39du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1019a39d;
    case 0x1019a3b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1019a3b1;
    case 0x1019a3b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1019a3b6;
    case 0x1019a3c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1019a3c3;
    case 0x1019a3ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1019a3ce;
    case 0x1019a3d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1019a3d5;
    case 0x1019a3e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1019a3e7;
    case 0x1019a40bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1019a40b;
    case 0x1019a41au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019a41a;
    case 0x1019a42cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1019a42c;
    case 0x1019a44au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1019a44a;
    case 0x1019a45cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1019a45c;
    case 0x1019a467u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1019a467;
    case 0x1019a469u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1019a469;
    default: break;
    }

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    if (t1 == 0u) goto L_1019a39d;
    eax = t1;
    E_1019a384: ;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_1019a3b6;
    }
    E_1019a387: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
    t2 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x46u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t2));
    t3 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t3));
    eax = t2;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    edx = in_edx;
    loc_24 = t2;
    loc_28 = t3;
L_1019a3b1: ;
    E_1019a3b1: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t6 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), 0u, loc_28, loc_24, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x2cu), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    eax = t6;
L_1019a3b6: ;
    E_1019a3b6: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xbu));
    *out_eax = eax;
    *out_edx = t7;
    t8 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), t7, (*out_edx), (pnx_sp0_src - 0x20u), 0xbu, t7, &pnx_callee_eax, out_ecx, out_edx);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    E_1019a3c3: ;
    if (eax == 0u)
    {
        ebx = in_ebx;
        ebp = in_ebp;
    }
    else
    {
    E_1019a3ce: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
        ebx = in_ebx;
        ebp = 1u;
        edi = 0u;
        loc_1c = in_ebp;
        loc_18 = in_ebx;
L_1019a3d5: ;
    E_1019a3d5: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        *out_ebx = ebx;
        *out_edi = edi;
        CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), ebp, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x30u), out_edx);
    E_1019a3e7: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
        t10 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0xbu));
        t11 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t11));
        *out_eax = t10;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        t13 = xi_ld16(pnx_sp0 + (-8));
        t14 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), t10, (*out_edx), (pnx_sp0_src - 0x2cu), 0xbu, t10, &pnx_callee_eax, out_ecx, out_edx);
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
        ebx = (uint32_t)(int16_t)t13 + 0x1eu;
    E_1019a40b: ;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        t16 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t16));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
        { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); pnx_callee_eax = (*out_eax); (YmDrawString_wrapper(ebx, t16, eax, 0x80808080u, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    E_1019a41a: ;
        t17 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) + 4u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t17));
        *out_eax = t17;
        { pnx_callee_eax = (*out_eax); t18 = (FsColorConfirmMenu_OnKeyDown((uint32_t)(uintptr_t)(self), t17, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        eax = t18;
    E_1019a42c: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
        t19 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t19));
        t20 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t20));
        *out_edx = t20;
        { pnx_callee_eax = (*out_eax); YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x14u))), 0u, t20, t19, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x34u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t21 = (*out_edx);
        edx = t21;
    E_1019a44a: ;
        t22 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) + 8u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t22));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0xbu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        *out_edx = edx;
        t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        t24 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), t22, (*out_edx), (pnx_sp0_src - 0x28u), 0xbu, t22, &pnx_callee_eax, out_ecx, out_edx);
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
        ebp = ebp + 1u;
        edi = edi + 8u;
    E_1019a45c: ;
        if (eax != 0u)
        {
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            goto L_1019a3d5;
        }
    E_1019a467: ;
        ebx = xi_ld32(pnx_sp0 + (-24));
        ebp = xi_ld32(pnx_sp0 + (-28));
    }
    E_1019a469: ;
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_1019a39d: ;
    E_1019a39d: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
    t4 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x46u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
    t5 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
    eax = t5;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    edx = t4;
    loc_24 = t4;
    loc_28 = t5;
    goto L_1019a3b1;
    return 0u;
}
