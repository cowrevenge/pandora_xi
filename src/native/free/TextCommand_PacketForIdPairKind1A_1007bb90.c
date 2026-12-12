/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007bb90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextCommand_PacketForIdPairKind1A_1007bb90.h"

uint32_t TextCommand_PacketForIdPairKind1A(unsigned char *self, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x100fc510u)();
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        edx = t3;
        goto L_1007bbf9;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1047d490u)) < 2) goto L_1007bbf9;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101cc0d0u)(0x7fu, 0u);
    t5 = machine_edx;
    if ((uint8_t)t4 != 0u)
    {
        edx = t5;
        goto L_1007bbbb;
    }
    edx = t5;
    *out_edx = edx;
    return arg3;
L_1007bbbb: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    t7 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10227000u)(t6);
    t9 = in_ecx;
    t10 = machine_edx;
    if ((int32_t)t8 < 0)
    {
        edx = t10;
        goto L_1007bbf9;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    if ((int32_t)eax >= 64) goto L_1007bbf9;
    if ((XI_GLOBAL(uint32_t, 0x1047d498u)) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1047d498u));
        t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        *out_edx = t11;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100780a0u)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)), t11, 0x1au, eax, 0u);
        t12 = machine_edx;
        edx = t12;
    }
    *out_edx = edx;
    return arg3;
L_1007bbf9: ;
    *out_edx = edx;
    return -arg3;
    return eax;
}
