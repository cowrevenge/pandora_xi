/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019c300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsGlobalConfigMenu_OnKeyDown_1019c300.h"
#include "FsConfig_setConfigValue_10193830.h"

void FsGlobalConfigMenu_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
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
    case 0x1019c30cu: eax = machine_eax; in_edx = machine_edx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1019c30c;
    case 0x1019c31cu: in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019c31c;
    case 0x1019c323u: in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019c323;
    case 0x1019c32cu: eax = machine_eax; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019c32c;
    case 0x1019c334u: in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019c334;
    case 0x1019c33du: eax = machine_eax; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019c33d;
    case 0x1019c345u: in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019c345;
    case 0x1019c358u: eax = machine_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019c358;
    case 0x1019c364u: in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019c364;
    case 0x1019c36bu: eax = machine_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019c36b;
    case 0x1019c372u: eax = machine_eax; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019c372;
    default: break;
    }
E_1019c300:
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1019c372;
    }
E_1019c30c:
    if ((uint32_t)(int16_t)arg2 - 1u > 8u)
    {
        eax = (uint32_t)(int16_t)arg2;
        edx = in_edx;
        goto L_1019c372;
    }
E_1019c31c:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1019c378u + (uint32_t)(int16_t)arg2 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x1019c323u: goto L_1019c323;
    case 0x1019c334u: goto L_1019c334;
    case 0x1019c345u: goto L_1019c345;
    case 0x1019c364u: goto L_1019c364;
    default: XI_TRAP(0x1019c31cu, "switch");
    }
    return;
L_1019c323: ;
E_1019c323:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t9 = (FsConfig_setConfigValue(0x18u, 0u, (uint32_t)(int16_t)arg2, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t10 = machine_edx;
    eax = t9;
    edx = t10;
E_1019c32c:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_1019c334: ;
E_1019c334:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = (FsConfig_setConfigValue(0x18u, 1u, (uint32_t)(int16_t)arg2, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t8 = machine_edx;
    eax = t7;
    edx = t8;
E_1019c33d:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_1019c345: ;
E_1019c345:
    t4 = (uint32_t)(int16_t)arg2 * 0x258u - 0x4b0u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t5 = ((uint32_t (*)(void))(uintptr_t)0x1019c510u)();
    t6 = machine_edx;
    eax = t5;
    edx = t6;
E_1019c358:
    xi_st16(self + (34), (uint16_t)((uint16_t)arg2));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_1019c364: ;
E_1019c364:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t2 = ((uint32_t (*)(void))(uintptr_t)0x1019c510u)();
    t3 = machine_edx;
    eax = t2;
    edx = t3;
E_1019c36b:
    xi_st16(self + (34), (uint16_t)((uint16_t)arg2));
L_1019c372: ;
E_1019c372:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
