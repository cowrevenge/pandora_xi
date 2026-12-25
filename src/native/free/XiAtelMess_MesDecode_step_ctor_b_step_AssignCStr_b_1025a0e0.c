/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025a0e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr_b_1025a0e0.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_AssignCStr_1018d2d0.h"
#include "ptr_is_null_10259f40.h"
#include "ptr_is_null_wrapper_shared_step_10259ee0.h"

void XiAtelMess_MesDecode_step_ctor_b_step_AssignCStr_b(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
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
    case 0x1025a0f4u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025a0f4;
    case 0x1025a11au: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025a11a;
    case 0x1025a11cu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025a11c;
    default: break;
    }
E_1025a0e0:
    t1 = Allocator_Generic(0x18u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
E_1025a11a:
        esi = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
        esi = t1;
E_1025a0f4:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033ceccu));
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t3 = TextInputFiles_AssignCStr(XI_CAST(unsigned char *, esi + 0xcu), 0u, 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033cec8u));
        eax = t3;
        edx = t4;
    }
E_1025a11c:
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(4u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = (uint32_t)(uintptr_t)((ptr_is_null_wrapper_shared_step((uint32_t)(uintptr_t)(self), esi), 0u));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    ptr_is_null(XI_CAST(uint32_t *, t6), (uint32_t *)(uintptr_t)(out_eax)); return;
    return;
}
