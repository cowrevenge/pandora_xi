/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103440 */
#define XI_TYPED
#include "ntGameInit_do_ntTimeNowGet_10103440.h"

/* not converted yet: nt_sys_is_initialized */
#ifdef XI_JUDGE32
#include "nt_sys_is_initialized_100dbca0.h"
#define nt_sys_is_initialized() ((uintptr_t)(uint32_t)(nt_sys_is_initialized)())
#else
extern uintptr_t nt_sys_is_initialized(void);
#endif
/* not converted yet: NetCellFont_IsInitialized */
#ifdef XI_JUDGE32
#include "NetCellFont_IsInitialized_100dc2c0.h"
#define NetCellFont_IsInitialized() ((uintptr_t)(uint32_t)(NetCellFont_IsInitialized)())
#else
extern uintptr_t NetCellFont_IsInitialized(void);
#endif
/* not converted yet: ntGameInit_do_gcLoginCliinitProc_begin_zone */
#ifdef XI_JUDGE32
#include "ntGameInit_do_gcLoginCliinitProc_begin_zone_100f02b0.h"
#ifdef XI_STACK
#define ntGameInit_do_gcLoginCliinitProc_begin_zone(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(ntGameInit_do_gcLoginCliinitProc_begin_zone)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define ntGameInit_do_gcLoginCliinitProc_begin_zone(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(ntGameInit_do_gcLoginCliinitProc_begin_zone)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t ntGameInit_do_gcLoginCliinitProc_begin_zone(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define ntGameInit_do_gcLoginCliinitProc_begin_zone(sp, ...) (ntGameInit_do_gcLoginCliinitProc_begin_zone)(__VA_ARGS__)
#endif
uint32_t ntGameInit_do_ntTimeNowGet(void *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)c_100dc120, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (g_104e0af4 != 0)
    {
        eax = g_104e0af4;
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_10103455;
    }
    eax = g_104e0af4;
    return (uint32_t)eax & 0xffffff00u;
L_10103455:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = XI_CALL_AT(-4, (uintptr_t)c_100dbeb0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) != 1u)
    {
        eax = t4;
        goto L_101034a2;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = nt_sys_is_initialized();
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 1u)
    {
        eax = t7;
        goto L_101034a2;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = NetCellFont_IsInitialized();
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((uint8_t)t10) != 1u)
    {
        eax = t10;
        goto L_101034a2;
    }
    ecx = t11;
    edx = t12;
    if (g_104e0af0->f_158 == 0u)
    {
        eax = g_104e0af0->f_158;
        goto L_101034a6;
    }
    eax = g_104e0af0->f_158;
    if (((uint32_t)eax) <= (uint32_t)esi)
    {
        eax = (-(0x7fffffffu < ((uint32_t)esi - ((uint32_t)eax)))) + 1u;
        edx = 0x7fffffffu;
    }
    else
    {
        eax = 0x7fffffffu < (((uint32_t)eax) - (uint32_t)esi);
        ecx = 0x7fffffffu;
    }
    if (eax == 0)
    {
        goto L_101034a6;
    }
L_101034a2:;
    return (uint32_t)eax & 0xffffff00u;
L_101034a6:;
    ntGameInit_do_gcLoginCliinitProc_begin_zone(-8, 0u, 0u, 0u, 0u, edx, esi, out_eax, out_ecx, out_edx);
    t13 = g_104e0af0->f_0 + 1u;
    g_104e0af0->f_0 = t13;
    g_104e0af0->f_ac = 0u;
    t14 = ((struct o_10103440_v5 *)g_104e0af4)->f_444 + 1u;
    t15 = g_104e0af4;
    ((struct o_10103440_v5 *)t15)->f_444 = t14;
    return ((uint32_t)t15 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef nt_sys_is_initialized
#undef NetCellFont_IsInitialized
#undef ntGameInit_do_gcLoginCliinitProc_begin_zone

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameInit_do_ntTimeNowGet(a0, a1, a2, a3, a4, a5) (XI_SP(a2) ntGameInit_do_ntTimeNowGet((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
