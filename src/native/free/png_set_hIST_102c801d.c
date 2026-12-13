/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c801d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_hIST_102c801d.h"
#include "png_free_data_102c379b.h"
#include "png_malloc_warn_102c44bf.h"
#include "png_warning_102bca0a.h"

void png_set_hIST(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x102c8027u: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c8027;
    case 0x102c802fu: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c802f;
    case 0x102c8036u: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c8036;
    case 0x102c803du: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c803d;
    case 0x102c8060u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c8060;
    case 0x102c8065u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c8065;
    case 0x102c806fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c806f;
    case 0x102c8077u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c8077;
    case 0x102c8092u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c8092;
    case 0x102c80a6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c80a6;
    default: break;
    }
E_102c801d:
    if (arg1 != 0u)
    {
E_102c8027:
        if (arg2 != 0u)
        {
E_102c802f:
            if (xi_ld16(XI_PTR(unsigned char *, arg2) + (20)) != 0u) goto L_102c803d;
E_102c8036:
            eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
            loc_c = 0x103c96f8u;
L_102c8065: ;
E_102c8065:
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            (png_warning(0u, arg1, loc_c, eax, ecx, edx, in_esi, in_esi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        }
    }
L_102c80a6: ;
E_102c80a6:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102c803d: ;
E_102c803d:
    *out_eax = in_eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((png_free_data(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, 8u, 0u, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, in_edi, in_edx, in_esi, arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    t4 = (png_malloc_warn(XI_CAST(unsigned char *, t2), arg1, 0x200u, machine_eax, 0u, t3), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (500), (uint32_t)(t4));
    if (t4 != 0u) goto L_102c806f;
    eax = t4;
    ecx = t5;
    edx = t6;
E_102c8060:
    loc_c = 0x103c96ccu;
    goto L_102c8065;
L_102c806f: ;
E_102c806f:
    if (xi_ld16(XI_PTR(unsigned char *, arg2) + (20)) == 0u) goto L_102c8092;
    eax = 0u;
L_102c8077: ;
E_102c8077:
    xi_st16(XI_PTR(unsigned char *, eax * 2u + xi_ld32(XI_PTR(unsigned char *, arg1) + (500))), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3 + eax * 2u))));
    if ((int32_t)(eax + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (20)))
    {
        eax = eax + 1u;
        goto L_102c8077;
    }
L_102c8092: ;
E_102c8092:
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (500));
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) | 0x40u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (184), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (184)) | 8u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (124), (uint32_t)(t7));
    goto L_102c80a6;
}
