/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007bb90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextCommand_PacketForIdPairKind1A_1007bb90.h"
#include "MenuPanels_FindEntryByCallback64_10227000.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "gcZoneCharID_100fc510.h"
#include "send_0x01A_action_wrapper_100780a0.h"

uint32_t TextCommand_PacketForIdPairKind1A(unsigned char *self, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneCharID((uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x7fu, 0u, eax, in_ebx, edx, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x4u;
    t8 = MenuPanels_FindEntryByCallback64(0u, XI_CAST(unsigned char *, t6), t6, t7, in_ebx, in_edi, edx, esi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((int32_t)t8 < 0)
    {
        edx = t10;
        goto L_1007bbf9;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    if ((int32_t)eax >= 64) goto L_1007bbf9;
    if ((XI_GLOBAL(uint8_t, 0x1047d498u)) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d498u));
        t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        *out_edx = t11;
        pnx_esp = pnx_sp0_src - 0x4u;
        (send_0x01A_action_wrapper(xi_ld32(XI_PTR(unsigned char *, esi) + (0)), t11, 0x1au, eax, 0u, (pnx_esp - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t12 = (*out_edx);
        edx = t12;
    }
    *out_edx = edx;
    return arg3;
L_1007bbf9: ;
    *out_edx = edx;
    return -arg3;
    return eax;
}
