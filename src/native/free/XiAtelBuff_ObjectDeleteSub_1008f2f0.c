/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008f2f0 */
#define XI_TYPED
#include "XiAtelBuff_ObjectDeleteSub_1008f2f0.h"

/* not converted yet: XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get */
#ifdef XI_JUDGE32
#include "XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get_1008f360.h"
#ifdef XI_STACK
#define XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get)((a0), (struct XiAtelBuff *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get)((a0), (struct XiAtelBuff *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get(sp, ...) (XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get)(__VA_ARGS__)
#endif
uintptr_t XiAtelBuff_ObjectDeleteSub(struct o_1008f2f0_0 *self, uintptr_t *arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n18988 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_n18988 l_10;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_100013c0_t3 *t2;
    struct o_1000be50_v51 *t3;
    uintptr_t t4;
    struct o_100030c0_v5 *t5;
    uint32_t t6;
    uintptr_t t7;
    struct o_10034c70_2 *t8;
    uintptr_t t9;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (arg1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        *out_eax = *arg1;
        t1 = *arg1;
        t2 = (struct o_100013c0_t3 *)((struct o_100013c0_t3 *)(XI_CALL_AT(-24, (uintptr_t)((struct o_10014390_v530 *)t1)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u)));
        l_10.f_0 = t2->f_0;
        t3 = (struct o_1000be50_v51 *)((struct o_1000be50_v51 *)(XI_CALL_AT(-24, (uintptr_t)((struct o_10014390_v530 *)(*arg1))->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u)));
        t4 = t3->f_4;
        ((struct o_10002780_0 *)&l_10.f_4)->f_0 = t4;
        *out_eax = t4;
        t5 = (struct o_100030c0_v5 *)((struct o_100030c0_v5 *)(XI_CALL_AT(-24, (uintptr_t)((struct o_10014390_v530 *)(*arg1))->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u)));
        t6 = t5->f_8;
        ((struct o_100013c0_t3 *)&l_10.p_8)->f_0 = t6;
        *out_eax = t6;
        *out_edx = *arg1;
        t7 = *arg1;
        t8 = (struct o_10034c70_2 *)((struct o_10034c70_2 *)(XI_CALL_AT(-24, (uintptr_t)((struct o_10014390_v530 *)t7)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u)));
        t9 = (*out_edx);
        l_1c.f_0 = (uintptr_t)(&l_10);
        t10 = t8->f_c;
        l_4.f_0 = t10;
        *out_esi = (uintptr_t)arg1;
        *out_eax = t10;
        {
            pnx_callee_eax = (*out_eax);
            t11 = XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get(-32, 0x0u, (uintptr_t)self, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, in_zf, reg_ebx, reg_edi, (*out_esi), (uintptr_t)(&l_10), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        eax = t11;
    }
    *out_esi = in_esi;
    return eax;
}

#undef XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_ObjectDeleteSub(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) XiAtelBuff_ObjectDeleteSub((struct o_1008f2f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
