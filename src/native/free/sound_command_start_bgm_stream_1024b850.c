/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024b850 */
#define XI_TYPED
#include "sound_command_start_bgm_stream_1024b850.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: bgm_stream_stop_and_free */
#ifdef XI_JUDGE32
#include "bgm_stream_stop_and_free_1024afe0.h"
#ifdef XI_STACK
#define bgm_stream_stop_and_free(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) (bgm_stream_stop_and_free)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(xi_my + (sp)), (a23), (a24), (a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32))
#else
#define bgm_stream_stop_and_free(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) (bgm_stream_stop_and_free)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a23), (a24), (a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32))
#endif
#else
extern void bgm_stream_stop_and_free(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define bgm_stream_stop_and_free(sp, ...) (bgm_stream_stop_and_free)(__VA_ARGS__)
#endif
uintptr_t sound_command_start_bgm_stream(void *self, struct o_1024b850_1 *arg1, uint32_t in_af, uintptr_t in_cf, uint32_t in_df, uint32_t in_edx, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_10023290_v4 *ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10023290_v4 *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_10023290_v4 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x104u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
    }
    else
    {
        ebp = t1;
        edi = (uintptr_t)ebp;
        eax = 0u;
        ecx = 0x41u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        eax = (uintptr_t)(&arg1->a_1c[0]);
        edx = (uintptr_t)ebp;
        ebx = 8u;
    L_1024b880:;
        if ((uint32_t)eax >= (uint32_t)(g_106690e8 + 0x2000u))
        {
            ecx = g_106690e8;
            eax = ecx;
        }
        esi = (uintptr_t)((struct o_1024b850_v18 *)eax);
        edi = (uintptr_t)((struct o_1024b850_v19 *)edx);
        ecx = 8u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)((struct o_1024b850_v22 *)esi)->a_0[0].f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        if (ebx != 1u)
        {
            eax = (uintptr_t)((((struct o_1024b850_v18 *)eax) + (1)));
            edx = (uintptr_t)((((struct o_1024b850_v19 *)edx) + (1)));
            ebx = ebx - 1u;
            goto L_1024b880;
        }
        t3 = arg1->f_4;
        *out_eax = (uintptr_t)arg1;
        t4 = (uintptr_t)arg1->f_0;
        {
            pnx_callee_eax = (uintptr_t)((struct o_1024b850_1 *)(*out_eax));
            t5 = (bgm_stream_stop_and_free(-32, 0x0u, t3, (uintptr_t)ebp, t4, t3, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, t4, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
        }
        t6 = (uint32_t)(*out_ecx);
        t7 = (uint32_t)(*out_edx);
        t8 = (uint32_t)(XI_AT(-36) operator_delete((uintptr_t)ebp, &pnx_callee_eax, out_ecx));
        t9 = (uint32_t)(*out_edx);
        eax = t8;
        edx = t9;
    }
    *out_edx = (uint32_t)edx;
    return eax;
}

#undef bgm_stream_stop_and_free

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_start_bgm_stream(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a11) sound_command_start_bgm_stream((void *)(uintptr_t)(a0), (struct o_1024b850_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
