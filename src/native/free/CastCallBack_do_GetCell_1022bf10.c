/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022bf10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CastCallBack_do_GetCell_1022bf10.h"
#include "DmsgText_GetCell_102578d0.h"

uint32_t CastCallBack_do_GetCell(unsigned char *self, uint32_t arg1, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t cf;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t zf;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_1022bf33;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    if (eax == 2u) goto L_1022bf2c;
    if (eax != 3u)
    {
        cf = eax < 3u;
        zf = eax == 3u;
        goto L_1022bf36;
    }
L_1022bf2c: ;
    eax = 1u;
L_1022bf38: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1022bf64u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1022bf3fu: goto L_1022bf3f;
    case 0x1022bf4eu: goto L_1022bf4e;
    default: XI_TRAP(0x1022bf38u, "switch");
    }
    return 0;
L_1022bf33: ;
    cf = eax < 3u;
    zf = eax == 3u;
L_1022bf36: ;
    if (!cf && !zf) goto L_1022bf5d;
    goto L_1022bf38;
L_1022bf3f: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (uint32_t)(uintptr_t)(DmsgText_GetCell(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 0u, in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    return t3;
L_1022bf4e: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(DmsgText_GetCell(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 1u, in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    return t2;
L_1022bf5d: ;
    return 0u;
    return eax;
}
