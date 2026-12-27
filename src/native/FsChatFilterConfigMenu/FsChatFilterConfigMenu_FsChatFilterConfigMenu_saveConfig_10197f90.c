/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10197f90 */
#define XI_TYPED
#include "FsChatFilterConfigMenu_FsChatFilterConfigMenu_saveConfig_10197f90.h"

/* not converted yet: FsConfig_setConfigValue */
#ifdef XI_JUDGE32
#include "FsConfig_setConfigValue_10193830.h"
#ifdef XI_STACK
#define FsConfig_setConfigValue(sp, a0, a1, a3, a4, a5) (FsConfig_setConfigValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define FsConfig_setConfigValue(sp, a0, a1, a3, a4, a5) (FsConfig_setConfigValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void FsConfig_setConfigValue(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsConfig_setConfigValue(sp, ...) (FsConfig_setConfigValue)(__VA_ARGS__)
#endif
uintptr_t FsChatFilterConfigMenu_FsChatFilterConfigMenu_saveConfig(struct o_10197f90_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = self->a_1c[5].a_0[0].f_0;
    *out_edx = in_edx;
    t2 = (FsConfig_setConfigValue(-12, 0x32u, t1, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t3 = (*out_edx);
    t4 = self->a_1c[6].a_0[0].f_0;
    *out_ecx = t4;
    t5 = (FsConfig_setConfigValue(-16, 0x33u, t4, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t6 = (*out_ecx);
    t7 = self->a_1c[7].a_0[0].f_0;
    *out_ecx = t6;
    *out_edx = t7;
    (FsConfig_setConfigValue(-24, 0x34u, t7, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    t10 = self->a_1c[8].a_0[0].f_0;
    *out_edx = t9;
    t11 = (FsConfig_setConfigValue(-32, 0x35u, t10, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t12 = (*out_edx);
    t13 = self->a_1c[9].a_0[0].f_0;
    *out_edx = t12;
    t14 = (FsConfig_setConfigValue(-40, 0x47u, t13, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
    return 0u;
}

#undef FsConfig_setConfigValue

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsChatFilterConfigMenu_FsChatFilterConfigMenu_saveConfig(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) FsChatFilterConfigMenu_FsChatFilterConfigMenu_saveConfig((struct o_10197f90_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
