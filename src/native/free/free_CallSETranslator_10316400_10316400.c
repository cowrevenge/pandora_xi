/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10316400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_CallSETranslator_10316400_10316400.h"
#include "free_getptd_1031a04d_1031a04d.h"

uint32_t free_CallSETranslator_10316400(uint32_t pnx_entry, unsigned char *self, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[144];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 104;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
;
    switch (pnx_entry)
    {
    case 0x1031648eu: in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebx = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1031648e;
    case 0x103164a5u: in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebx = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_103164a5;
    case 0x103164aeu: in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebx = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_103164ae;
    default: break;
    }
E_10316400:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103164b6u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10316488u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-44), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-76), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    *out_eax = arg1;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (-80), xi_ld32(pnx_sp0 + (-68)));
    t3 = (uint32_t)(uintptr_t)(free_getptd_1031a04d((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_eax, (uint32_t)(uintptr_t)(self), 0u, in_edx, 0u, in_edx, &pnx_callee_eax, &pnx_callee_edx));
    t4 = in_ecx;
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-76)));
    ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (104))))(t4);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    if (1u)
    {
E_103164a5:
        t7 = xi_ld32(pnx_sp0 + (-44));
        xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t7));
    }
    else
    {
E_1031648e:
        t6 = xi_ld32(pnx_sp0 + (-44));
        xi_st32(XI_PTR(unsigned char *, t6) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))) + (0))));
        xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t6));
    }
E_103164ae:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
    return 0u;
}
