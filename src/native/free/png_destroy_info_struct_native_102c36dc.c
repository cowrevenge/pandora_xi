/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c36dc.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_destroy_info_struct_native_102c36dc.h"
#include "png_destroy_struct_2_102c43c9.h"
#include "png_info_destroy_102c3afb.h"

uint32_t png_destroy_info_struct_native(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x102c36e6u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_102c36e6;
    case 0x102c36ecu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_102c36ec;
    case 0x102c36f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c36f8;
    case 0x102c370au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c370a;
    case 0x102c3711u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_102c3711;
    default: break;
    }
E_102c36dc:
    if (arg2 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
E_102c36e6:
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) == 0u)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
            ebx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
E_102c36ec:
            *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t1 = (uint32_t)(uintptr_t)((png_info_destroy((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, ebx, ebx, 0u, in_edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
            t2 = (*out_ecx);
            t3 = (*out_edx);
            eax = t1;
            ecx = t2;
            edx = t3;
E_102c36f8:
            t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (580));
            t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (588));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x14u;

            t6 = (png_destroy_struct_2(XI_CAST(unsigned char *, ecx), ebx, t5, t4, (*out_eax), 0u, edx, (pnx_esp - 0x10u)), 0u);
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
E_102c370a:
            t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
            xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
        }
    }
E_102c3711:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
    return eax;
}
