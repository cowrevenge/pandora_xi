/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019c130 */
#define XI_TYPED
#include "FsLanguageConfigMenuSubA_OnKeyDown_1019c130.h"
#include "config_get_value_10193850.h"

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
void FsLanguageConfigMenuSubA_OnKeyDown(struct o_1019c0c0_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (((int16_t)arg2) < 1)
        {
            eax = (in_eax & 0xffff0000u) | ((uint16_t)arg2);
            edx = in_edx;
        }
        else
        {
            if (((int16_t)arg2) >= 15)
            {
                eax = (in_eax & 0xffff0000u) | ((uint16_t)arg2);
                edx = in_edx;
            }
            else
            {
                t1 = ((struct o_1037a0b4 *)&g_1037a0b0.a_0[0].f_4)->a_0[(int32_t)((uint32_t)((int16_t)arg2))].f_0;
                t2 = g_1037a0b0.a_0[(int32_t)((uint32_t)((int16_t)arg2))].f_0;
                *out_ecx = t2;
                t3 = (FsConfig_setConfigValue(-12, t2, t1, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                t4 = (*out_ecx);
                t5 = g_1037a0b0.a_0[(int32_t)((uint32_t)((int16_t)arg2))].f_0;
                *out_ecx = t4;
                t6 = (config_get_value(t5, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                t7 = (*out_ecx);
                t8 = ((uint32_t)((int16_t)arg2)) - 1u;
                self->a_18[(int32_t)((uint32_t)(((int32_t)(t8 - ((uint32_t)(((int32_t)t8) >> 0x1fu)))) >> 1u))] = (uint8_t)(t6 != 0);
                eax = (uint32_t)(((int32_t)(t8 - ((uint32_t)(((int32_t)t8) >> 0x1fu)))) >> 1u);
                edx = (uint32_t)(((int32_t)t8) >> 0x1fu);
            }
        }
    }
    *out_edx = edx;
    return;
}

#undef FsConfig_setConfigValue

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsLanguageConfigMenuSubA_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) FsLanguageConfigMenuSubA_OnKeyDown((struct o_1019c0c0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
