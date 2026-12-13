/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031774f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "eh_vector_constructor_iterator_1031774f.h"
#include "free_EH_prolog_fragment_103177b7_103177b7.h"

void eh_vector_constructor_iterator(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_8;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x10317786u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10317786;
    case 0x1031778bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031778b;
    case 0x10317794u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_10317794;
    case 0x10317796u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10317796;
    case 0x103177a6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_103177a6;
    default: break;
    }
E_1031774f:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1034a248u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1031d0acu));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    t1 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t2 = arg_0x4;
    t3 = arg_0xc;
    arg_0x4 = (uint32_t)(t2 + arg2 * (uint32_t)(uintptr_t)(t3));
    t4 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    eax = arg2 * (uint32_t)(uintptr_t)(t3);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    loc_24 = in_ebx;
    loc_28 = in_esi;
    loc_2c = in_edi;
    loc_8 = 0u;
L_10317786: ;
E_10317786:
    t5 = arg_0xc;
    arg_0xc = (uint32_t)(t5 - 1u);
    if ((int32_t)(t5 - 1u) < 0) goto L_10317796;
E_1031778b:
    t6 = arg_0x4;
    arg_0x4 = (uint32_t)(t6 - arg2);
    *out_eax = eax;
    *out_edx = edx;
    t7 = arg_0x4;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-44)));
    t8 = ((uint32_t (*)(void))(uintptr_t)(arg4))();
    t9 = in_ecx;
    t10 = machine_edx;
    eax = t8;
    ecx = t9;
    edx = t10;
E_10317794:
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    goto L_10317786;
L_10317796: ;
E_10317796:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    free_EH_prolog_fragment_103177b7(0u, eax);
    t11 = machine_edx;
    edx = t11;
E_103177a6:
    t12 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t12));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
}
