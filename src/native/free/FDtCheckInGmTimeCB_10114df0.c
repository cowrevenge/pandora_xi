/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114df0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtCheckInGmTimeCB_10114df0.h"
#include "GNString__copyData_101092c0.h"
#include "sqLocalTime_101c8d10.h"
#include "xiGetTime_100dbe10.h"

void FDtCheckInGmTimeCB(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10114e02u: eax = in_eax; edx = (*out_edx); goto E_10114e02;
    case 0x10114e12u: eax = in_eax; edx = (*out_edx); goto E_10114e12;
    case 0x10114e21u: eax = in_eax; edx = (*out_edx); goto E_10114e21;
    default: break;
    }
E_10114df0:
    *out_edx = in_edx;
    t1 = (uint32_t)(uintptr_t)(xiGetTime(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (sqLocalTime(t1, 0u, (pnx_esp - 0x8u), t1, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_10114e21;
    }
    eax = t4;
E_10114e02:
    t6 = xi_divs(xi_ld32(XI_PTR(unsigned char *, eax) + (4)), 0xau);
    t7 = xi_mods(xi_ld32(XI_PTR(unsigned char *, eax) + (4)), 0xau);
    if ((int32_t)t7 >= 5)
    {
        eax = t6;
        edx = t7;
        goto L_10114e21;
    }
    eax = t6;
    edx = t7;
E_10114e12:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t8 = GNString__copyData(XI_CAST(unsigned char *, arg4), 0x10354010u, 0u, eax, 0u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return;
L_10114e21: ;
E_10114e21:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t10 = GNString__copyData(XI_CAST(unsigned char *, arg4), 0x10353b90u, 0u, eax, 0u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    *out_edx = t11;
    return;
}
