/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10162f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_fn_10162f30_10162f30.h"

void CTkDrawMessageWindow_fn_10162f30(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_ebx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x10162f41u: edx = machine_edx; in_ebx = machine_ebx; goto E_10162f41;
    case 0x10162f4au: edx = machine_edx; in_ebx = machine_ebx; goto E_10162f4a;
    case 0x10162f4eu: edx = machine_edx; in_ebx = machine_ebx; goto E_10162f4e;
    case 0x10162f54u: eax = in_eax; edx = machine_edx; in_ebx = machine_ebx; goto E_10162f54;
    default: break;
    }
E_10162f30:
    if ((uint8_t)arg2 != 0u)
    {
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (77));
        goto L_10162f4a;
    }
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (77));
E_10162f41:
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10163050u)(arg1);
    *out_ebx = in_ebx;
    return;
L_10162f4a: ;
E_10162f4a:
    if ((uint8_t)edx == 0u)
    {
        eax = arg1;
    }
    else
    {
E_10162f4e:
        *out_eax = arg1;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10163020u)(arg1);
        eax = t2;
    }
E_10162f54:
    *out_ebx = in_ebx;
    return;
}
