/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007d0a0 */
#define XI_TYPED
#include "cmd_checkparam_1007d0a0.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"

/* not converted yet: SeekIdByString */
#ifdef XI_JUDGE32
#include "SeekIdByString_1007a1c0.h"
#ifdef XI_STACK
#define SeekIdByString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, ...) ((uintptr_t)(uint32_t)(SeekIdByString)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (a22), (a23), (a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31)))
#else
#define SeekIdByString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, ...) ((uintptr_t)(uint32_t)(SeekIdByString)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (a22), (a23), (a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31)))
#endif
#else
extern uintptr_t SeekIdByString(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define SeekIdByString(sp, ...) (SeekIdByString)(__VA_ARGS__)
#endif
/* not converted yet: cmd_parse_option_index */
#ifdef XI_JUDGE32
#include "cmd_parse_option_index_1007b6a0.h"
#define cmd_parse_option_index(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(cmd_parse_option_index)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t cmd_parse_option_index(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t cmd_checkparam(void *self, uint32_t arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    void *t4;
    uintptr_t t5;
    struct o_10003710_t3 *t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10003710_t3 *t9;
    t1 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    *out_edx = in_edx;
    t2 = g_103551e0;
    t3 = cmd_parse_option_index((uintptr_t)self, t1, (uintptr_t)(&g_1047d4c4), reg_ebx);
    t4 = ((void *)(*out_ecx));
    t5 = (*out_edx);
    if (t3 == 0)
    {
        eax = t3;
        ecx = (uintptr_t)t4;
        edx = t5;
        esi = t1;
    }
    else
    {
        eax = t3;
        ecx = (uintptr_t)t4;
        edx = t5;
        edi = t2;
        esi = ((struct o_10078260_v92 *)edi)->f_8;
    }
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t6 = ((struct o_10003710_t3 *)SeekIdByString(-28, 0x0u, (uintptr_t)((void *)(*out_ecx)), 0u, esi, 1u, 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, esi, 1u, 0u, 0u));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 != 0)
    {
        eax = (uintptr_t)t6;
        ecx = t7;
        edx = t8;
        goto L_1007d0ef;
    }
    eax = (uintptr_t)t6;
    edx = t8;
    if (g_1057876c == 0)
    {
        goto L_1007d0e8;
    }
    ecx = g_1057876c;
    t9 = ((struct o_10003710_t3 *)CKaTarget_GetTargetCharID(ecx, out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 != 0)
    {
        eax = (uintptr_t)t9;
        ecx = t10;
        edx = t11;
        goto L_1007d0ef;
    }
    edx = t11;
L_1007d0e8:;
    *out_edx = edx;
    return -arg3;
L_1007d0ef:;
    t12 = ((struct o_1000be50_v51 *)eax)->f_4;
    XI_CALL_AT(0, (uintptr_t)c_101347b0, 0x7u, (uintptr_t)t12, (uintptr_t)ecx, (uintptr_t)edx, 3u, (uintptr_t)t12, (uintptr_t)1u, (uintptr_t)2u);
    t13 = (*out_edx);
    *out_edx = t13;
    return arg3;
}

#undef SeekIdByString
#undef cmd_parse_option_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_checkparam(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a13) cmd_checkparam((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
