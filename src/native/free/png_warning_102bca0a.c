/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bca0a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_warning_102bca0a.h"
#include "png_default_warning_102bcb9d.h"

uint32_t png_warning(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax = in_eax;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x102bca1au: in_esi = machine_esi; goto E_102bca1a;
    case 0x102bca1fu: in_esi = machine_esi; goto E_102bca1f;
    case 0x102bca20u: eax = in_eax; in_esi = machine_esi; goto E_102bca20;
    case 0x102bca26u: eax = in_eax; in_esi = machine_esi; goto E_102bca26;
    case 0x102bca2cu: eax = in_eax; in_esi = machine_esi; goto E_102bca2c;
    case 0x102bca38u: eax = in_eax; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102bca38;
    case 0x102bca3au: eax = in_eax; edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102bca3a;
    case 0x102bca3cu: eax = in_eax; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102bca3c;
    case 0x102bca41u: eax = in_eax; edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102bca41;
    default: break;
    }
E_102bca0a:
    t1 = xi_ld8(XI_PTR(unsigned char *, arg1) + (110));
    if ((t1 & 0xcu) == 0u)
    {
        eax = 0u;
    }
    else
    {
E_102bca1a:
        t2 = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
        if ((uint8_t)t2 != 0x23u)
        {
            eax = 0u;
        }
        else
        {
E_102bca1f:
            eax = 1u;
L_102bca20: ;
E_102bca20:
            t3 = xi_ld8(XI_PTR(unsigned char *, arg2 + eax));
            if ((uint8_t)t3 == 0x20u) goto L_102bca2c;
E_102bca26:
            if ((int32_t)(eax + 1u) < 15)
            {
                eax = eax + 1u;
                goto L_102bca20;
            }
            eax = eax + 1u;
        }
    }
L_102bca2c: ;
E_102bca2c:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (68)) == 0u)
    {
        loc_8 = arg2 + eax;
        eax = arg2 + eax;
E_102bca3c:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

        (png_default_warning(XI_CAST(unsigned char *, (*out_ecx)), arg1, 0u, 0u, arg1, esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t5 = (*out_edx);
        edx = t5;
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
        loc_8 = arg2 + eax;
        eax = arg2 + eax;
E_102bca38:
        *out_edx = arg1;
        pnx_esp = pnx_sp0_src - 0xcu;

        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
        t4 = (*out_edx);
        edx = t4;
E_102bca3a: ;
    }
E_102bca41:
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)(eax);
}
