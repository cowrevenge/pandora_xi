/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259410 */
#define XI_TYPED
#include "DmsgText_AppendString_10259410.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_Append_10259120.h"
#include "DmsgText_IsEmpty_10259150.h"

/* not converted yet: TextInputFiles_AssignCStr */
#ifdef XI_JUDGE32
#include "TextInputFiles_AssignCStr_1018d2d0.h"
#ifdef XI_STACK
#define TextInputFiles_AssignCStr(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(TextInputFiles_AssignCStr)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define TextInputFiles_AssignCStr(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(TextInputFiles_AssignCStr)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t TextInputFiles_AssignCStr(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_AssignCStr(sp, ...) (TextInputFiles_AssignCStr)(__VA_ARGS__)
#endif
uintptr_t DmsgText_AppendString(struct o_10259340_1 *self, struct o_10154bf0_v69 *arg1, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax = 0u;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_102593b0_v23 *t1;
    uintptr_t t2;
    struct o_1018a760_0 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t zf;
    *out_edx = in_edx;
    t1 = ((struct o_102593b0_v23 *)(XI_AT(0) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = 0u;
    }
    else
    {
        edx = t2;
        edi = (uintptr_t)t1;
        ((struct o_102593b0_v23 *)edi)->f_4 = 0u;
        ((struct o_102593b0_v23 *)edi)->f_8 = 1u;
        ((struct o_102593b0_v23 *)edi)->f_0 = (uintptr_t)c_1033ceac;
        TextInputFiles_AssignCStr(-20, (uintptr_t)(&((struct o_102593b0_v23 *)edi)->f_c), (uintptr_t)arg1, in_df, edx, &pnx_callee_eax, &pnx_callee_ecx, out_edx);
        ((struct o_102593b0_v23 *)edi)->f_0 = (uintptr_t)c_1033cebc;
        eax = (uintptr_t)((struct o_102593b0_v23 *)edi);
    }
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)(&g_1034f2b8);
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = ((struct o_10155040_v3 *)esi)->a_0[0].f_0_1;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        ((struct o_100c3200_0 *)eax)->f_8 = 7u;
    }
    *out_edx = 0u;
    (DmsgText_Append((struct o_10259120_0 *)self, (struct o_100141c0_0 *)((struct o_100c3200_0 *)eax), out_edx), 0u);
    t3 = ((struct o_1018a760_0 *)(*out_ecx));
    t4 = (*out_edx);
    *out_edx = t4;
    (DmsgText_IsEmpty((uint32_t *)t3, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t5 = (*out_edx);
    *out_edx = t5;
    return (uintptr_t)((struct o_100c3200_0 *)eax);
}

#undef TextInputFiles_AssignCStr

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_AppendString(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) DmsgText_AppendString((struct o_10259340_1 *)(uintptr_t)(a0), (struct o_10154bf0_v69 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
