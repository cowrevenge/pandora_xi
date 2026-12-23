/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10154460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiString_Assign_cstr_wrapper_a_step_GetEntryPtr_10154460.h"
#include "DmsgText_GetEntryPtr_10257510.h"

uint32_t XiString_Assign_cstr_wrapper_a_step_GetEntryPtr(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t zf;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_10154481;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
    if (eax == 2u) goto L_1015447a;
    if (eax != 3u)
    {
        cf = eax < 3u;
        zf = eax == 3u;
        goto L_10154484;
    }
L_1015447a: ;
    eax = 1u;
L_10154486: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101544e0u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1015448du: goto L_1015448d;
    case 0x1015449fu: goto L_1015449f;
    case 0x101544b1u: goto L_101544b1;
    case 0x101544c3u: goto L_101544c3;
    default: XI_TRAP(0x10154486u, "switch");
    }
    return 0;
L_10154481: ;
    cf = eax < 3u;
    zf = eax == 3u;
L_10154484: ;
    if (!cf && !zf) goto L_101544d5;
    goto L_10154486;
L_1015448d: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = DmsgText_GetEntryPtr(0u, arg1, 2u, eax, &pnx_callee_edx);
    return t5;
L_1015449f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = DmsgText_GetEntryPtr(0u, arg1, 6u, eax, &pnx_callee_edx);
    return t4;
L_101544b1: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = DmsgText_GetEntryPtr(0u, arg1, 8u, eax, &pnx_callee_edx);
    return t3;
L_101544c3: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = DmsgText_GetEntryPtr(0u, arg1, 0xau, eax, &pnx_callee_edx);
    return t2;
L_101544d5: ;
    return 0x103d3c84u;
    return eax;
}
