/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d680 */
#define XI_TYPED
#include "sqmdIOWriteLooseShapes_in_file_sqmdIO_1028d680.h"
#include "SqMem_AllocZeroed_10275d60.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t sqmdIOWriteLooseShapes_in_file_sqmdIO(uint32_t pnx_entry, void *self, struct o_10002760_0 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10001520_v178 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_n23323 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_n23323 l_20;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
    struct x_YmMcb l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t al_m10;
    uintptr_t al_m4;
    uintptr_t al_m8;
    uintptr_t al_mc;
    uintptr_t eax;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    void *sp1 = (void *)(&l_8);
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m10 = l_18.f_0;
            al_mc = l_14.f_0;
            al_m8 = l_10.f_0;
            al_m4 = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_1028d6b7;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m10 = l_18.f_0;
            al_mc = l_14.f_0;
            al_m8 = l_10.f_0;
            al_m4 = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_1028d6bc;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1028d6d9;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            al_m4 = l_c.f_0;
            goto E_1028d6e4;
        default:
            break;
    }
E_1028d680:;
    l_4.f_0 = in_ebp;
    l_c.f_0 = (uintptr_t)self;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    ((struct o_100013c0_t3 *)&l_20.p_4)->f_0 = 0x183u;
    l_20.f_0 = (uintptr_t)(&g_103b98f8);
    l_24.f_0 = 1u;
    l_28.f_0 = 0x100u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-44) SqMem_AllocZeroed(0x100u, 1u, (uintptr_t)(&g_103b98f8), 0x183u, 0u, ebx, edi, esi, out_eax, out_ecx, out_edx)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    t4 = g_103d3c84.f_0_1;
    *((uint8_t *)t1) = (uint8_t)((uint8_t)t4);
    l_c.f_0 = 4u;
    eax = ((uint32_t)t1 & 0xffffff00u) | t4;
    ecx = t2;
    edx = t3;
    esi = (uintptr_t)arg1;
    edi = t1;
    loc_4 = in_ebp;
    al_m4 = 4u;
    al_m8 = in_ebx;
    al_mc = in_esi;
    al_m10 = in_edi;
L_1028d6b7:;
E_1028d6b7:;
    ebx = 4u;
L_1028d6bc:;
E_1028d6bc:;
    *(double *)((unsigned char *)&l_20) = (double)((double)(*((float *)esi)));
    l_24.f_0 = edi;
    l_28.f_0 = (uintptr_t)(&g_103ba51c);
    l_2c.f_0 = edi;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = ((uint32_t)fn_10312031(-48, 0x0u, (*out_ecx), edi, (uintptr_t)(&g_103ba51c), in_ebp, edx, (uintptr_t)((float *)esi), (uintptr_t)((float *)esi), out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, edi, (uintptr_t)(&g_103ba51c)));
    t6 = (uint32_t)(*out_ecx);
    t7 = (*out_edx);
    if (ebx != 1u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        ebx = (uint32_t)ebx - 1u;
        esi = (uintptr_t)(((float *)esi) + (1));
        loc_4 = l_4.f_0;
        al_m4 = l_c.f_0;
        al_m8 = l_10.f_0;
        al_mc = l_14.f_0;
        al_m10 = l_18.f_0;
        goto L_1028d6bc;
    }
    ecx = t6;
    edx = t7;
    esi = (uintptr_t)(((float *)esi) + (1));
E_1028d6d9:;
    t8 = (uint32_t)l_c.f_0 - 1u;
    t9 = l_c.f_0;
    l_c.f_0 = t8;
    if (t9 != 1u)
    {
        eax = t8;
        loc_4 = l_4.f_0;
        al_m4 = t8;
        al_m8 = l_10.f_0;
        al_mc = l_14.f_0;
        al_m10 = l_18.f_0;
        goto L_1028d6b7;
    }
E_1028d6e4:;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_4.f_0;
    return edi;
    return eax;
}

#undef fn_10312031
#undef l_10
#undef l_14
#undef l_18
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOWriteLooseShapes_in_file_sqmdIO(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) sqmdIOWriteLooseShapes_in_file_sqmdIO(((a0) == 0x1028d6b7u ? 1u : (a0) == 0x1028d6bcu ? 2u : (a0) == 0x1028d6d9u ? 3u : (a0) == 0x1028d6e4u ? 4u : 0u), (void *)(uintptr_t)(a1), (struct o_10002760_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10001520_v178 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
