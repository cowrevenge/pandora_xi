/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc580 */
#define XI_TYPED
#include "gcZoneChangeSet_100fc580.h"
#include "enDirCliToNet_100dd970.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneFlgOrSet_100fc180.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t gcZoneChangeSet(uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double d11;
    double d16;
    double d7;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t8;
    uintptr_t t9;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
        goto L_100fc59e;
    }
    eax = g_104dfd98;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 1u, 1u, 1u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0xbu, out_eax, out_ecx, out_edx, 0xbu, 1u, 1u);
    t2 = (*out_edx);
    if (t1 != 0)
    {
        esi = t1;
        goto L_100fc5a2;
    }
    eax = t1;
    edx = t2;
L_100fc59e:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100fc5a2:;
    ((struct o_100fc580_v12 *)esi)->f_18_2 = (uint16_t)2u;
    t3 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c338;
    ((struct o_100fc580_v12 *)esi)->f_4 = t3;
    t4 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c33c;
    t5 = g_104dfd98;
    ((struct o_100fc580_v12 *)esi)->f_8 = t4;
    *out_ecx = g_104dfd98;
    t6 = g_104dfd98;
    d7 = xi_fr(pnx_fcw, ((double)((struct o_10014220_v6 *)g_104dfd98)->f_3c340) * ((double)g_10329cd8));
    xi_fpush(pnx_st, pnx_top, d7);
    t8 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t9 = (*out_ecx);
    ((struct o_100fc580_v12 *)esi)->f_c = t8;
    *out_ecx = t9;
    *out_edx = g_104dfd98;
    t10 = g_104dfd98;
    d11 = xi_fr(pnx_fcw, ((double)((struct o_10014220_v6 *)g_104dfd98)->f_3c344) * ((double)g_10329cd8));
    xi_fpush(pnx_st, pnx_top, d11);
    t12 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t13 = (*out_ecx);
    t14 = (uint32_t)(*out_edx);
    ((struct o_100fc580_v12 *)esi)->f_10 = t12;
    t15 = g_104dfd98;
    d16 = xi_fr(pnx_fcw, ((double)((struct o_10014220_v6 *)g_104dfd98)->f_3c348) * ((double)g_10329cd8));
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    ((struct o_100fc580_v12 *)esi)->f_14 = t17;
    t18 = *(uint32_t *)&((struct o_10014220_v6 *)g_104dfd98)->f_3c34c;
    *out_ecx = g_104dfd98;
    *out_edx = t18;
    t19 = g_104dfd98;
    t20 = enDirCliToNet((void *)(*out_ecx), t18, edx, pnx_st, pnx_top, 0u, out_ecx, out_edx);
    t21 = (*out_ecx);
    t22 = (uint32_t)(*out_edx);
    ((struct o_100fc580_v12 *)esi)->f_1b_1 = (uint8_t)((uint8_t)t20);
    *out_ecx = t21;
    *out_edx = t22;
    t23 = enQueSet((struct o_100ddd20_0 *)esi, 0x1cu, 0u, out_edx);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    *out_edx = t25;
    t26 = (XI_AT(-28) gcZoneFlgOrSet(2u, 0u, esi, out_eax, out_ecx, out_edx));
    t27 = (*out_edx);
    *out_edx = t27;
    return (t26 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch
#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneChangeSet(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a1) gcZoneChangeSet((a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
