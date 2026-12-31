/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10223a90 */
#define XI_TYPED
#include "FsWordCategory_do_GetCell_10223a90.h"

/* not converted yet: DmsgText_GetCell */
#ifdef XI_JUDGE32
#include "DmsgText_GetCell_102578d0.h"
#ifdef XI_STACK
#define DmsgText_GetCell(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(DmsgText_GetCell)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define DmsgText_GetCell(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(DmsgText_GetCell)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t DmsgText_GetCell(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define DmsgText_GetCell(sp, ...) (DmsgText_GetCell)(__VA_ARGS__)
#endif
uintptr_t FsWordCategory_do_GetCell(struct o_1007bb90_v29 *self, uintptr_t arg1, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    struct o_100bd960_r *t2;
    struct o_100bd960_r *t3;
    struct o_100bd960_r *t4;
    struct o_100bd960_r *t5;
    uint32_t zf;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = g_10456a28;
        goto L_10223ab3;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = g_10456a28;
    if (eax == 2u)
    {
        goto L_10223aac;
    }
    if (eax != 3u)
    {
        cf = (uint32_t)eax < 3u;
        zf = eax == 3u;
        goto L_10223ab6;
    }
L_10223aac:;
    eax = 1u;
L_10223ab8:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10223abf;
        case 1:
            goto L_10223ace;
        case 2:
            goto L_10223add;
        case 3:
            goto L_10223aec;
        default:
            XI_TRAP(0x223ab8u, "switch");
    }
    return 0;
L_10223ab3:;
    cf = (uint32_t)eax < 3u;
    zf = eax == 3u;
L_10223ab6:;
    if (!cf && !zf)
    {
        goto L_10223afb;
    }
    goto L_10223ab8;
L_10223abf:;
    t5 = ((struct o_100bd960_r *)DmsgText_GetCell(-12, 0x0u, (uintptr_t)self, arg1, 0u, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    return (uintptr_t)t5;
L_10223ace:;
    t4 = ((struct o_100bd960_r *)DmsgText_GetCell(-12, 0x0u, (uintptr_t)self, arg1, 0u, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    return (uintptr_t)t4;
L_10223add:;
    t3 = ((struct o_100bd960_r *)DmsgText_GetCell(-12, 0x0u, (uintptr_t)self, arg1, 1u, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    return (uintptr_t)t3;
L_10223aec:;
    t2 = ((struct o_100bd960_r *)DmsgText_GetCell(-12, 0x0u, (uintptr_t)self, arg1, 1u, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    return (uintptr_t)t2;
L_10223afb:;
    return 0u;
    return (uintptr_t)((struct o_100bd960_r *)eax);
}

#undef DmsgText_GetCell

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCategory_do_GetCell(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) FsWordCategory_do_GetCell((struct o_1007bb90_v29 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
