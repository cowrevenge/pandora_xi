/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021c160 */
#define XI_TYPED
#include "KmItem_KmItem_check_zone_flag_1021c160.h"
#include "KmItem_fn_1021c1b0_1021c1b0.h"

/* not converted yet: KmItem_fn_100fc160 */
#ifdef XI_JUDGE32
#include "KmItem_fn_100fc160_100fc160.h"
#define KmItem_fn_100fc160() ((uintptr_t)(uint32_t)(KmItem_fn_100fc160)())
#else
extern uintptr_t KmItem_fn_100fc160(void);
#endif
/* not converted yet: gcZoneFlgOrSet */
#ifdef XI_JUDGE32
#include "gcZoneFlgOrSet_100fc180.h"
#ifdef XI_STACK
#define gcZoneFlgOrSet(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(gcZoneFlgOrSet)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define gcZoneFlgOrSet(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(gcZoneFlgOrSet)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t gcZoneFlgOrSet(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcZoneFlgOrSet(sp, ...) (gcZoneFlgOrSet)(__VA_ARGS__)
#endif
void KmItem_KmItem_check_zone_flag(struct o_1021c160_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    char cVar1;
    uintptr_t uVar2;
    uVar2 = KmItem_fn_100fc160();
    *out_eax = (uintptr_t)uVar2;
    if ((((uint32_t)uVar2 & 0x200000) != 0) && (cVar1 = (KmItem_fn_1021c1b0(in_esi, (*out_eax), out_eax), (uint32_t)(*out_eax)), cVar1 != '\0'))
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
        return;
    }
    uVar2 = KmItem_fn_100fc160();
    *out_eax = (uintptr_t)uVar2;
    if (((uint32_t)uVar2 & 0x800) == 0)
    {
        param_1->a_0[0].f_14 = 0;
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    uVar2 = KmItem_fn_100fc160();
    *out_eax = (uintptr_t)uVar2;
    if (((uint32_t)uVar2 & 0x1000) == 0)
    {
        *out_eax = ((uint32_t)gcZoneFlgOrSet(-8, 4096u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx));
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

#undef KmItem_fn_100fc160
#undef gcZoneFlgOrSet

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_KmItem_check_zone_flag(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) KmItem_KmItem_check_zone_flag((struct o_1021c160_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
