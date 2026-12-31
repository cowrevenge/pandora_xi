/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c845a */
#define XI_TYPED
#include "png_set_PLTE_102c845a.h"

/* not converted yet: png_error */
#ifdef XI_JUDGE32
#include "png_error_102bc97e.h"
#ifdef XI_STACK
#define png_error(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) (png_error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define png_error(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) (png_error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void png_error(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define png_error(sp, ...) (png_error)(__VA_ARGS__)
#endif
/* not converted yet: png_zalloc */
#ifdef XI_JUDGE32
#include "png_zalloc_102c35cd.h"
#ifdef XI_STACK
#define png_zalloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(png_zalloc)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define png_zalloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(png_zalloc)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t png_zalloc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define png_zalloc(sp, ...) (png_zalloc)(__VA_ARGS__)
#endif
/* not converted yet: png_free_data */
#ifdef XI_JUDGE32
#include "png_free_data_102c379b.h"
#ifdef XI_STACK
#define png_free_data(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) (png_free_data)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define png_free_data(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) (png_free_data)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void png_free_data(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define png_free_data(sp, ...) (png_free_data)(__VA_ARGS__)
#endif
/* not converted yet: fn_103169e0 */
#ifdef XI_JUDGE32
#include "fn_103169e0_103169e0.h"
#ifdef XI_STACK
#define fn_103169e0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_103169e0)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define fn_103169e0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_103169e0)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t fn_103169e0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_103169e0(sp, ...) (fn_103169e0)(__VA_ARGS__)
#endif
void png_set_PLTE(uint32_t pnx_entry, void *self, uintptr_t arg4, struct o_102c845a_3 *arg1, struct o_102c845a_4 *arg2, uintptr_t arg3, struct o_102bddd9_t3 *in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = ((struct o_102bddd9_t3 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102c8464;
        case 2:
            in_eax = ((struct o_102bddd9_t3 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102c846c;
        case 3:
            eax = (uintptr_t)((struct o_102bddd9_t3 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102c847a;
        case 4:
            eax = (uintptr_t)((struct o_102bddd9_t3 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102c8487;
        case 5:
            eax = (uintptr_t)((struct o_102bddd9_t3 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102c8494;
        case 6:
            eax = (uintptr_t)((struct o_102bddd9_t3 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102c849f;
        case 7:
            eax = (uintptr_t)((struct o_102bddd9_t3 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102c84a1;
        case 8:
            eax = (uintptr_t)((struct o_102bddd9_t3 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebx = l_c;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102c84b9;
        case 9:
            eax = (uintptr_t)((struct o_102bddd9_t3 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102c84dc;
        default:
            break;
    }
E_102c845a:;
    if (arg1 != 0)
    {
    E_102c8464:;
        if (arg2 != 0)
        {
        E_102c846c:;
            *out_eax = (uintptr_t)in_eax;
            t1 = (png_free_data(-28, 0x0u, (uintptr_t)self, 0u, (uintptr_t)arg1, 0x1000u, 0u, in_ebx, in_edi, in_edx, in_esi, in_edi, in_esi, (uintptr_t)arg2, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
            t2 = ((void *)(*out_ecx));
            t3 = (*out_edx);
            eax = t1;
            ecx = (uintptr_t)t2;
            edx = t3;
        E_102c847a:;
            *out_eax = eax;
            t4 = png_zalloc(-40, 0x0u, (uintptr_t)((void *)ecx), (uintptr_t)arg1, 3u, 3u, in_ebx, in_edi, edx, in_esi, in_esi, 0x100u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            eax = t4;
            ecx = t5;
            edx = t6;
        E_102c8487:;
            arg1->f_114 = eax;
            if (eax == 0)
            {
            E_102c8494:;
                (png_error(-20, 0x0u, (uintptr_t)arg1, (uintptr_t)(&g_103c996c), in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (uintptr_t)arg1, (uintptr_t)(&g_103c996c), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), 0u);
                t7 = (*out_edx);
                edx = t7;
            E_102c849f:;
                ecx = (uintptr_t)(&g_103c996c);
            }
        E_102c84a1:;
            t8 = arg1->f_114;
            ((uint32_t)fn_103169e0(-4, 0x0u, t8, arg3, (uint32_t)arg4 * 3u, 0u, 0u, 0u, (*out_edi), (*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
        E_102c84b9:;
            t9 = arg1->f_114;
            arg2->f_10 = t9;
            arg1->f_118 = (uint16_t)((uint16_t)arg4);
            arg2->f_b9 = (uint8_t)(arg2->f_b9 | 0x10u);
            arg2->f_8 = (uint32_t)(arg2->f_8 | 8u);
            arg2->f_14 = (uint16_t)((uint16_t)arg4);
        }
    }
E_102c84dc:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef png_error
#undef png_zalloc
#undef png_free_data
#undef fn_103169e0
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_PLTE(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a12) png_set_PLTE(((a0) == 0x102c8464u ? 1u : (a0) == 0x102c846cu ? 2u : (a0) == 0x102c847au ? 3u : (a0) == 0x102c8487u ? 4u : (a0) == 0x102c8494u ? 5u : (a0) == 0x102c849fu ? 6u : (a0) == 0x102c84a1u ? 7u : (a0) == 0x102c84b9u ? 8u : (a0) == 0x102c84dcu ? 9u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102c845a_3 *)(uintptr_t)(a3), (struct o_102c845a_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_102bddd9_t3 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
