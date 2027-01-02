/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c2c80 */
#define XI_TYPED
#include "XiFileImpl_XiFileImpl_restart_file_thread_101c2c80.h"
#include "XiFileImpl_fileThreadResume_101c33f0.h"
#include "XiFileImpl_fileThreadStop_101c33e0.h"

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
uint32_t XiFileImpl_XiFileImpl_restart_file_thread(struct o_101c2c80_0 *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_25c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-604)))
#define l_258 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-600)))
#define l_254 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-596)))
#define l_250 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-592)))
#define l_24c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-588)))
#define l_248 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-584)))
#define l_244 (*(uint32_t *)(uintptr_t)(xi_my + (-580)))
#define l_240 (*(struct o_10083230_v4 *)(uintptr_t)(xi_my + (-576)))
#define l_100 (*(struct o_100f1f00_v251 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_25c;
    struct o_10005a40_v6732 l_258;
    struct o_10005a40_v6732 l_254;
    struct o_10005a40_v6732 l_250;
    struct o_100013c0_t3 l_24c;
    struct o_100013c0_t3 l_248;
    uint32_t l_244;
    struct o_10083230_v4 l_240;
    struct o_100f1f00_v251 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_244;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    l_248.f_0 = in_ebx;
    l_24c.f_0 = in_ebp;
    if (self->f_d0 == 0u)
    {
        l_250.f_0 = (uintptr_t)(&self->p_1f4);
        l_254.f_0 = (uintptr_t)(&g_1037cbb4);
        l_258.f_0 = (uintptr_t)(&l_100);
        *out_ebx = (uintptr_t)self;
        *out_edx = in_edx;
        {
            l_250.f_0 = (uintptr_t)(&self->p_1f4);
            l_24c.f_0 = in_ebp;
            l_248.f_0 = in_ebx;
            pnx_callee_eax = (*out_eax);
            t3 = ((uint32_t)fn_10312031(-604, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1037cbb4), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1037cbb4)));
        }
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        edx = t4;
    }
    else
    {
        l_250.f_0 = (uintptr_t)(&self->p_1f4);
        l_254.f_0 = (uintptr_t)(&self->f_d0);
        l_258.f_0 = (uintptr_t)(&g_1037cbbc);
        l_25c.f_0 = (uintptr_t)(&l_100);
        *out_ebx = (uintptr_t)self;
        *out_edx = (uintptr_t)(&l_100);
        {
            l_254.f_0 = (uintptr_t)(&self->f_d0);
            l_250.f_0 = (uintptr_t)(&self->p_1f4);
            l_24c.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            t1 = ((uint32_t)fn_10312031(-608, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1037cbbc), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1037cbbc)));
        }
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    {
        *out_ecx = (uintptr_t)self;
        XiFileImpl_fileThreadStop((*out_eax), out_ecx, out_edx);
    }
    t5 = (*out_ecx);
    l_250.f_0 = (uintptr_t)(&l_240);
    l_254.f_0 = (uintptr_t)(&l_100);
    *out_eax = (uintptr_t)(&l_100);
    *out_edx = (uintptr_t)(&l_240);
    t6 = XI_CALL_AT(-588, (uintptr_t)g_10329128, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 2u, (uintptr_t)(&l_100), (uintptr_t)(&l_240));
    t7 = (*out_edx);
    if (t6 != 0xffffffffu)
    {
        eax = t6;
        ebp = t6;
        goto L_101c2d08;
    }
    eax = t6;
    edx = t7;
    *out_eax = eax;
    {
        *out_ecx = (uintptr_t)self;
        t8 = XiFileImpl_fileThreadResume((*out_eax), out_ecx, out_edx);
    }
    *out_ebx = l_248.f_0;
    *out_ebp = l_24c.f_0;
    return (t8 & 0xffffff00u) | 1u;
L_101c2d08:;
    l_250.f_0 = in_esi;
    l_254.f_0 = in_edi;
    l_244 = 0u;
L_101c2d12:;
    esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
    edi = (uintptr_t)(&g_10354054);
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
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
        loc_244 = 0u;
    }
    else
    {
        esi = (uintptr_t)(((struct x_menu_conf1 *)&l_240.p_2c));
        edi = (uintptr_t)(&g_1037cbc4);
        ecx = 3u;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = *((uint8_t *)esi);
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
            eax = 0u;
            loc_244 = 0u;
        }
        else
        {
            l_244 = 1u;
            eax = 0u;
            loc_244 = 1u;
        }
    }
    l_258.f_0 = (uintptr_t)(&l_240);
    l_25c.f_0 = ebp;
    *out_eax = eax;
    *out_edx = 0u;
    t9 = XI_CALL_AT(-596, (uintptr_t)g_10329120, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_240), (uintptr_t)0u, 2u, (uintptr_t)ebp, (uintptr_t)(&l_240));
    t10 = (*out_ecx);
    t11 = (uint32_t)(*out_edx);
    if (t9 != 0)
    {
        eax = t9;
        goto L_101c2d12;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    l_258.f_0 = ebp;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t12 = XI_CALL_AT(-596, (uintptr_t)g_1032911c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)ebp);
    t13 = (uint32_t)(*out_edx);
    {
        *out_ecx = (uintptr_t)self;
        XiFileImpl_fileThreadResume((*out_eax), out_ecx, out_edx);
    }
    *out_ebx = l_248.f_0;
    *out_esi = l_250.f_0;
    *out_edi = l_254.f_0;
    *out_ebp = l_24c.f_0;
    return ((int32_t)l_244) < 80;
}

#undef fn_10312031
#undef l_100
#undef l_240
#undef l_244
#undef l_248
#undef l_24c
#undef l_250
#undef l_254
#undef l_258
#undef l_25c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_XiFileImpl_restart_file_thread(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) XiFileImpl_XiFileImpl_restart_file_thread((struct o_101c2c80_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
