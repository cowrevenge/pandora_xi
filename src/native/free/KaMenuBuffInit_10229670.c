/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10229670 */
#define XI_TYPED
#include "KaMenuBuffInit_10229670.h"
#include "KaBuffData_ctor_1018d2b0.h"

/* not converted yet: KaListBox_ctor */
#ifdef XI_JUDGE32
#include "KaListBox_ctor_102217c0.h"
#ifdef XI_STACK
#define KaListBox_ctor(sp, a0, a1, a3, a4, a5, a6) (KaListBox_ctor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define KaListBox_ctor(sp, a0, a1, a3, a4, a5, a6) (KaListBox_ctor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void KaListBox_ctor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaListBox_ctor(sp, ...) (KaListBox_ctor)(__VA_ARGS__)
#endif
void KaMenuBuffInit(struct o_10229670_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (KaListBox_ctor(-8, (uintptr_t)param_1, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    *out_eax = ((XI_AT(-8) KaBuffData_ctor(in_esi + 100u, out_eax, out_edx)), (uint32_t)(*out_eax));
    param_1->f_70 = 0xffffffff;
    param_1->f_78 = 0;
    param_1->f_7c = (uint16_t)0;
    param_1->f_7e = (uint16_t)0;
    param_1->f_80 = (uint16_t)0;
    param_1->f_82 = (uint16_t)0;
    param_1->f_88 = (uint8_t)0;
    param_1->f_89 = (uint8_t)0;
    param_1->f_8a = (uint8_t)0;
    param_1->f_8b = (uint8_t)0;
    param_1->f_8c = (uint8_t)0;
    param_1->f_8e = (uint16_t)0;
    param_1->f_0 = (uintptr_t)c_1033c418;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef KaListBox_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuffInit(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) KaMenuBuffInit((struct o_10229670_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
