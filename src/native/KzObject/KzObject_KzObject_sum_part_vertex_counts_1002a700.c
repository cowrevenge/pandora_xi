/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002a700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_KzObject_sum_part_vertex_counts_1002a700.h"
#include "KzObject_GetOsmResFile_10029e70.h"

void KzObject_KzObject_sum_part_vertex_counts(uint32_t pnx_entry, struct KzObject *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    ;
;
    switch (pnx_entry)
    {
    case 0x1002a71eu: ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KzObject *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1002a71e;
    case 0x1002a728u: ecx = (*out_ecx); esi = machine_esi; self = XI_CAST(struct KzObject *, machine_edi); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1002a728;
    case 0x1002a745u: ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1002a745;
    case 0x1002a747u: ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002a747;
    default: break;
    }
E_1002a700:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-16)));
    t1 = (KzObject_GetOsmResFile((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == t2)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        esi = t1;
E_1002a71e:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
L_1002a728: ;
E_1002a728:
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)(self));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))));
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4));
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 4u;
            goto L_1002a728;
        }
E_1002a745:
        ebx = xi_ld32(pnx_sp0 + (-20));
        ebp = xi_ld32(pnx_sp0 + (-24));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
E_1002a747:
    *out_ebx = ebx;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = ebp;
    return;
}
