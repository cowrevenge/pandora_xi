/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "diary_entry_read_101cc720.h"
#include "TextInputFiles_FileMngSubmitPathKind1_101c4790.h"
#include "diary_get_entry_101cc6f0.h"
#include "fn_10312031_10312031.h"

uint32_t diary_entry_read(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
uint32_t eax;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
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
;
    switch (pnx_entry)
    {
    case 0x101cc736u: eax = (*out_eax); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101cc736;
    case 0x101cc744u: eax = (*out_eax); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101cc744;
    case 0x101cc74cu: eax = (*out_eax); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101cc74c;
    case 0x101cc754u: eax = (*out_eax); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101cc754;
    case 0x101cc78du: eax = (*out_eax); goto E_101cc78d;
    case 0x101cc79bu: eax = (*out_eax); self = XI_CAST(unsigned char *, machine_esi); goto E_101cc79b;
    case 0x101cc7a1u: eax = (*out_eax); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101cc7a1;
    case 0x101cc7acu: eax = (*out_eax); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101cc7ac;
    case 0x101cc7e1u: eax = (*out_eax); goto E_101cc7e1;
    default: break;
    }
E_101cc720:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t1 = (uint32_t)(uintptr_t)((diary_get_entry((uint32_t)(uintptr_t)(self), arg1, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    if (t1 != 0u)
    {
        eax = t1;
        goto L_101cc744;
    }
E_101cc736:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
L_101cc744: ;
E_101cc744:
    if (arg2 != 0u) goto L_101cc7ac;
E_101cc74c:
    if (arg1 == xi_ld32(self + (920)))
    {
        loc_24 = in_ebx;
        loc_28 = in_esi;
        loc_2c = in_edi;
        goto L_101cc7a1;
    }
E_101cc754:
    t2 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1037d790u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x378u));
    *out_ebx = arg1;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = pnx_sp0_src - 0x28u;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self + 0x378u), 0x1037d790u, in_ebp, (*out_edx), in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x54u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x324u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x378u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x324u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t5 = (uint32_t)(uintptr_t)((TextInputFiles_FileMngSubmitPathKind1((XI_GLOBAL(uint32_t, 0x10662dccu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x378u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x324u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x324u), 0x54u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    if ((int32_t)t5 >= 0) goto L_101cc79b;
E_101cc78d:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return 5u;
L_101cc79b: ;
E_101cc79b:
    xi_st32(self + (920), (uint32_t)(arg1));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
L_101cc7a1: ;
E_101cc7a1:
    *out_ebx = loc_24;
    *out_esi = loc_28;
    *out_edi = loc_2c;
    return 0u;
L_101cc7ac: ;
E_101cc7ac:
    t6 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t6));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1037d790u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_ebx = arg1;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = pnx_sp0_src - 0x28u;
    t8 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1037d790u, in_ebp, (*out_edx), in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x54u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t10 = (TextInputFiles_FileMngSubmitPathKind1((XI_GLOBAL(uint32_t, 0x10662dccu)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), arg2, arg2, 0x54u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if ((int32_t)t10 >= 0)
    {
        loc_24 = in_ebx;
        loc_28 = in_esi;
        loc_2c = in_edi;
        goto L_101cc7a1;
    }
E_101cc7e1:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return 5u;
    return eax;
}
