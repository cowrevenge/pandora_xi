/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154a40 */
#define XI_TYPED
#include "TargetMenu_IndexOf_wrapper_10154a40.h"
#include "TargetMenu_IndexOf_101544f0.h"
#include "TargetMenu_IndexOf_wrapper_shared_step_10154840.h"

/* not converted yet: TargetMenu_do_GetEntryPtr */
#ifdef XI_JUDGE32
#include "TargetMenu_do_GetEntryPtr_101540a0.h"
#ifdef XI_STACK
#define TargetMenu_do_GetEntryPtr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(TargetMenu_do_GetEntryPtr)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define TargetMenu_do_GetEntryPtr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(TargetMenu_do_GetEntryPtr)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t TargetMenu_do_GetEntryPtr(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TargetMenu_do_GetEntryPtr(sp, ...) (TargetMenu_do_GetEntryPtr)(__VA_ARGS__)
#endif
/* not converted yet: TargetMenu_do_GetTableValue */
#ifdef XI_JUDGE32
#include "TargetMenu_do_GetTableValue_101548d0.h"
#ifdef XI_STACK
#define TargetMenu_do_GetTableValue(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(TargetMenu_do_GetTableValue)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define TargetMenu_do_GetTableValue(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(TargetMenu_do_GetTableValue)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t TargetMenu_do_GetTableValue(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TargetMenu_do_GetTableValue(sp, ...) (TargetMenu_do_GetTableValue)(__VA_ARGS__)
#endif
uintptr_t TargetMenu_IndexOf_wrapper(uint32_t pnx_entry, struct o_100be700_v14 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_100be700_v14 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10154a51;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10154a5d;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10154a63;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10154a78;
        default:
            break;
    }
E_10154a40:;
    *out_esi = (uintptr_t)self;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = TargetMenu_IndexOf((struct o_101544f0_0 *)self, arg1, out_edx);
    t2 = (*out_edx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        edx = t2;
        goto L_10154a78;
    }
    eax = t1;
    edx = t2;
E_10154a51:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = TargetMenu_do_GetTableValue(-12, 0x0u, (uintptr_t)self, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t4 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        edx = t4;
        goto L_10154a63;
    }
    eax = t3;
    edx = t4;
E_10154a5d:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_10154a63:;
E_10154a63:;
    *out_eax = eax;
    t5 = ((uint32_t)TargetMenu_do_GetEntryPtr(-16, 0x0u, arg2, eax, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_edi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (uint32_t)(*out_edx);
    t7 = (uint32_t)((uint32_t)((XI_AT(-8) TargetMenu_IndexOf_wrapper_shared_step((struct o_10154840_0 *)self, eax, out_ecx, out_edx, &pnx_callee_esi)), 0u));
    t8 = (uint32_t)(*out_edx);
    eax = t7;
    edx = t8;
L_10154a78:;
E_10154a78:;
    *out_esi = in_esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

#undef TargetMenu_do_GetEntryPtr
#undef TargetMenu_do_GetTableValue
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_IndexOf_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a17) TargetMenu_IndexOf_wrapper(((a0) == 0x10154a51u ? 1u : (a0) == 0x10154a5du ? 2u : (a0) == 0x10154a63u ? 3u : (a0) == 0x10154a78u ? 4u : 0u), (struct o_100be700_v14 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (struct o_100be700_v14 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
