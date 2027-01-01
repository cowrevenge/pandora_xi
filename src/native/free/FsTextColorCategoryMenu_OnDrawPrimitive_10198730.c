/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10198730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextColorCategoryMenu_OnDrawPrimitive_10198730.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YmDrawString_wrapper_101907e0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"

uint32_t FsTextColorCategoryMenu_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_c;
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
    case 0x10198769u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10198769;
    case 0x10198775u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10198775;
    case 0x1019877cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1019877c;
    case 0x10198783u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10198783;
    case 0x101987d4u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101987d4;
    case 0x101987f1u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_101987f1;
    case 0x101987f3u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101987f3;
    default: break;
    }

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t1))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xbu));
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(XI_PTR(unsigned char *, t1)), (*out_edx), (pnx_sp0_src - 0x24u), 0xbu, xi_ld32(XI_PTR(unsigned char *, t1)), &pnx_callee_eax, out_ecx, out_edx);
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
        ebx = in_ebx;
        ebp = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
    }
    else
    {
        edx = t3;
    E_10198769: ;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
        ebx = in_ebx;
        ebp = 0u;
        esi = 0u;
        loc_c = 0u;
        loc_10 = 1u;
L_10198775: ;
    E_10198775: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) <= (int32_t)esi)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    E_1019877c: ;
            if ((int32_t)esi < (int32_t)(eax + 0xbu))
            {
    E_10198783: ;
                xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_10));
                xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                *out_ebx = ebx;
                *out_edi = (uint32_t)(uintptr_t)(self);
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
                t4 = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), loc_10, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x34u), out_edx);
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
                t5 = xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0xbu));
                *out_ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
                *out_edx = t5;
                t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
                t7 = xi_ld16(pnx_sp0 + (-6));
                t8 = xi_ld16(pnx_sp0 + (-8));
                t9 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), t5, (*out_edx), (pnx_sp0_src - 0x30u), 0xbu, t5, &pnx_callee_eax, out_ecx, out_edx);
                t10 = (*out_ecx);
                t11 = (*out_edx);
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t9));
                xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(int16_t)t7));
                t12 = (uint32_t)(int16_t)t8 + 0x1eu;
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t12));
                *out_edx = t11;
                { xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); (YmDrawString_wrapper(t12, (uint32_t)(int16_t)t7, t9, 0x80808080u, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                t13 = (*out_edx);
                t14 = xi_ld32(pnx_sp0 + (-16)) + 1u;
                xi_st32(pnx_sp0 + (-16), (uint32_t)(t14));
                edx = t13;
                ebx = (uint32_t)(int16_t)t7;
                esi = xi_ld32(pnx_sp0 + (-12));
                loc_10 = t14;
            }
        }
    E_101987d4: ;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(esi + 1u));
        t15 = xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0x10u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0xbu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        *out_edx = edx;
        t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        t17 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), t15, (*out_edx), (pnx_sp0_src - 0x2cu), 0xbu, t15, &pnx_callee_eax, out_ecx, out_edx);
        t18 = (*out_edx);
        if (t17 != 0u)
        {
            edx = t18;
            ebp = ebp + 0x10u;
            esi = esi + 1u;
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            goto L_10198775;
        }
        eax = t17;
        edx = t18;
    E_101987f1: ;
        ebx = xi_ld32(pnx_sp0 + (-28));
        ebp = xi_ld32(pnx_sp0 + (-32));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
    E_101987f3: ;
    *out_ebx = ebx;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}
