/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100286b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGetMem_or_error_100286b0.h"
#include "XiErrDispose_100182e0.h"

uint32_t YmGetMem_or_error(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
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
    case 0x100286cau: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100286ca;
    case 0x100286cfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100286cf;
    case 0x100286d4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100286d4;
    case 0x100286e7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100286e7;
    case 0x100286f4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100286f4;
    case 0x100286f6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100286f6;
    default: break;
    }
E_100286b0:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10028fd0u)(arg1, arg2);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
E_100286ca:
        if (arg2 == 2u) goto L_100286d4;
E_100286cf:
        if (arg2 != 3u) goto L_100286f6;
L_100286d4: ;
E_100286d4:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10028fd0u)(arg1, 0u);
        t5 = in_ecx;
        t6 = machine_edx;
        if (t4 != 0u)
        {
            edx = t6;
            esi = t4;
        }
        else
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            esi = t4;
E_100286e7:
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
            (XiErrDispose(0x7d2u, eax, ecx, edx), 0u);
            t7 = machine_edx;
            edx = t7;
        }
E_100286f4:
        eax = esi;
    }
L_100286f6: ;
E_100286f6:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
    return eax;
}
