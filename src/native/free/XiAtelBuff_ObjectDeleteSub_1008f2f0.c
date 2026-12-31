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
uint32_t XiAtelBuff_ObjectDeleteSub(void *self, struct o_10014390_v526 **arg1, uint32_t in_eax, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_1c;
    uintptr_t l_18;
    uint32_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    struct o_10014390_v526 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t *t2;
    struct o_1000be50_v51 *t3;
    uint32_t t4;
    struct o_100030c0_v14 *t5;
    uint32_t t6;
    struct o_10014390_v526 *t7;
    struct o_10009710_1 *t8;
    uintptr_t t9;
    l_14 = in_esi;
    l_18 = in_edi;
    if (arg1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        *out_eax = (uintptr_t)(*arg1);
        t1 = *arg1;
        t2 = (uint32_t *)((uint32_t *)(XI_CALL_AT(32, (uintptr_t)t1->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1)));
        l_10 = *t2;
        t3 = (struct o_1000be50_v51 *)((struct o_1000be50_v51 *)(XI_CALL_AT(32, (uintptr_t)(*arg1)->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1)));
        t4 = t3->f_4;
        l_c = t4;
        *out_eax = t4;
        t5 = (struct o_100030c0_v14 *)((struct o_100030c0_v14 *)(XI_CALL_AT(32, (uintptr_t)(*arg1)->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1)));
        t6 = t5->f_8;
        l_8 = t6;
        *out_eax = t6;
        *out_edx = (uintptr_t)(*arg1);
        t7 = *arg1;
        t8 = (struct o_10009710_1 *)((struct o_10009710_1 *)(XI_CALL_AT(32, (uintptr_t)t7->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1)));
        t9 = (*out_edx);
        l_1c = (uintptr_t)(&l_10);
        t10 = t8->f_c;
        l_4 = t10;
        *out_esi = (uintptr_t)arg1;
        *out_eax = t10;
        t11 = ((uint32_t)XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get(24, 0x0u, (uintptr_t)self, (uintptr_t)(&l_10), in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&l_10), pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_ObjectDeleteSub(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) XiAtelBuff_ObjectDeleteSub((void *)(uintptr_t)(a0), (struct o_10014390_v526 **)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
