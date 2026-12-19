/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103177cf.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "eh_vector_destructor_cleanup_103177cf.h"

void eh_vector_destructor_cleanup(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_8;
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
    case 0x103177f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_103177f8;
    case 0x103177fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_103177fd;
    case 0x10317809u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_10317809;
    case 0x10010317818u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10010317818;
    default: break;
    }
E_103177cf:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1034a258u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1031d0acu));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    t2 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    eax = t1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    loc_18 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_1c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
    loc_20 = in_ebx;
    loc_24 = in_esi;
    loc_28 = in_edi;
    loc_8 = 0u;
L_103177f8: ;
E_103177f8:
    t3 = arg_0xc;
    arg_0xc = (uint32_t)(t3 - 1u);
    if ((int32_t)(t3 - 1u) < 0) goto L_10010317818;
E_103177fd:
    t4 = arg_0x4 - arg_0x8;
    arg_0x4 = (uint32_t)(t4);
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-40)));

    t5 = pnx_gcall((uint32_t)(uintptr_t)(arg_0x10), 0x10u, 0u, 0u, 0u, 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_10317809:
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    goto L_103177f8;
L_10010317818: ;
E_10010317818:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = edx;
    pnx_gcall(0x10317818u, 0xfu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), 0u); return;
    return;
}
