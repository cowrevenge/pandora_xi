/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014a30 */
#define XI_TYPED
#include "MainFlow_MainFlow_pol_message_update_10014a30.h"
#include "WinMain_ShutdownActorsAndTables_10014c90.h"
#include "gcPolMessageTerm_100f76d0.h"

/* not converted yet: PolSysComAllRepeat */
#ifdef XI_JUDGE32
#include "PolSysComAllRepeat_100f10f0.h"
#ifdef XI_STACK
#define PolSysComAllRepeat(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(PolSysComAllRepeat)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define PolSysComAllRepeat(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(PolSysComAllRepeat)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t PolSysComAllRepeat(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define PolSysComAllRepeat(sp, ...) (PolSysComAllRepeat)(__VA_ARGS__)
#endif
uint32_t MainFlow_MainFlow_pol_message_update(struct o_10014a30_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (((uint32_t)((int16_t)((uintptr_t)self->f_4))) > 3u)
    {
        eax = (uint32_t)((int16_t)((uintptr_t)self->f_4));
        goto L_10014a59;
    }
    eax = (uint32_t)((int16_t)((uintptr_t)self->f_4));
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10014a43;
        case 1:
            goto L_10014a5d;
        case 2:
            goto L_10014a87;
        case 3:
            goto L_10014aa5;
        default:
            XI_TRAP(0x014a3cu, "switch");
    }
    return 0;
L_10014a43:;
    t8 = ((XI_AT(-8) WinMain_ShutdownActorsAndTables((uintptr_t)self, 0u, in_ebx, (uint32_t)in_edi, in_esi, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    if (((uint8_t)t8) == 0u)
    {
        eax = t8;
        goto L_10014a59;
    }
    eax = t8;
L_10014a4e:;
    self->f_24 = 0x384u;
L_10014a55:;
    self->f_4 = (uint16_t)((uint16_t)(self->f_4 + 1u));
L_10014a59:;
    return (uint32_t)eax & 0xffffff00u;
L_10014a5d:;
    t5 = (uint32_t)self->f_24 - 1u;
    t6 = self->f_24;
    self->f_24 = t5;
    if (t6 == 0)
    {
        eax = t6;
        goto L_10014a4e;
    }
    eax = t6;
    ecx = t5;
    t7 = (XI_AT(-12) gcPolMessageTerm(0u, eax, 0u, in_ebx, in_edi, (*out_edx), in_esi));
    if (((uint8_t)t7) != 1u)
    {
        eax = t7;
        goto L_10014a59;
    }
    eax = t7;
    self->f_4 = (uint16_t)((uint16_t)(self->f_4 + 1u));
    self->f_24 = 0x384u;
    return (uint32_t)eax & 0xffffff00u;
L_10014a87:;
    t2 = (uint32_t)self->f_24 - 1u;
    t3 = self->f_24;
    self->f_24 = t2;
    if (t3 == 0)
    {
        eax = t3;
        goto L_10014a55;
    }
    edx = t2;
    t4 = PolSysComAllRepeat(-8, 0x0u, (uintptr_t)((void *)(*out_ecx)), in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    if (t4 != 0)
    {
        eax = t4;
        goto L_10014a59;
    }
    eax = t4;
    self->f_4 = (uint16_t)((uint16_t)(self->f_4 + 1u));
    return (uint32_t)eax & 0xffffff00u;
L_10014aa5:;
    self->f_44 = 0xeu;
    self->f_a = (uint8_t)0u;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef PolSysComAllRepeat

/* the judge's shim includes this file and calls it with 32-bit words */
#define MainFlow_MainFlow_pol_message_update(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) MainFlow_MainFlow_pol_message_update((struct o_10014a30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
