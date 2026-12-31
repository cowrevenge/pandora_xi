/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10198e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextColorColorMenu_OnDrawPrimitive_10198e00.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "draw_string_with_gaiji_shapes_101906a0.h"

uint32_t FsTextColorColorMenu_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
double d10;
    double d9;
    uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t edx = (*out_edx);
    uint32_t esi = in_esi;
    uint32_t t1;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x10198e26u: eax = (*out_eax); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10198e26;
    case 0x10198e5eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10198e5e;
    case 0x10198e76u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10198e76;
    case 0x10198edeu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10198ede;
    default: break;
    }
E_10198e00:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    t1 = xi_ld32(self + (28));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    if (t1 != 0u)
    {
        eax = t1;
E_10198e26:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x96u));
        t2 = xi_ld32(self + (56));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t2));
        t3 = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(self + (32)) * 0x10u + 4u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t3));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0xbu));
        *out_eax = eax;
        *out_edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
        t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), t3, 0u, pnx_esp, 0xbu, t3, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t4));
        t6 = (uint32_t)(int16_t)xi_ld16(self + (66)) + 0x14u;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t6));
        t7 = (uint32_t)(int16_t)xi_ld16(self + (64)) + 0x1eu;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t7));
        pnx_esp = pnx_sp0_src - 0x20u;
        draw_string_with_gaiji_shapes(0u, t7, t6, t4, xi_ld32(pnx_sp0 + (-44)), 0x96u, 0u, edx, esi, 0u, 0u, 0u, 0u, 0u, ebx, 0u, esi, (pnx_esp - 0x1cu), t7, t6, t4, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), 0x96u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
E_10198e5e:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(0xffffffc4u - (uint32_t)(uintptr_t)(self)));
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3cu);
L_10198e76: ;
E_10198e76:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    t8 = (uint32_t)(uintptr_t)(esi - (uint32_t)(uintptr_t)(self) - 0x3bu);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ebx = ebx;
    *out_edi = (uint32_t)(uintptr_t)(self);
    pnx_esp = pnx_sp0_src - 0x20u;
    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t8, 1u, ebx, 0u, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(8u));
    d9 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (0)) * (double)(XI_GLOBAL(float, 0x10336c44u)));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    d10 = xi_fr(pnx_fcw, d9 * (double)(XI_GLOBAL(float, 0x10329e94u)));
    xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d10));
    t11 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) + 2u;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t11));
    t12 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 0xdu;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t12));
    *out_eax = t11;
    t13 = YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, xi_ld32(self + (36))), 0x3f800000u, (uint32_t)(xi_ld32((const unsigned char *)(uintptr_t)(ebx))), 8u, 0u, t12, t11, cow_f2bits((double)(float)d10), 0u, ebx, in_edi, edx, esi, in_fswx, in_ebp, ebx, in_edi, esi, (pnx_esp - 0x24u), cow_f2bits((double)(float)d10), 0x3f800000u, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if ((int32_t)(uintptr_t)(esi - (uint32_t)(uintptr_t)(self) - 0x3bu) < 3)
    {
        ebx = ebx + 4u;
        esi = esi + 1u;
        goto L_10198e76;
    }
    eax = t13;
    edx = (uint32_t)(uintptr_t)(esi - (uint32_t)(uintptr_t)(self) - 0x3bu);
E_10198ede:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    *out_edx = edx;
    return eax;
}
