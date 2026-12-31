/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2790 */
#define XI_TYPED
#include "AuctionMenu_do_Constructor_100a2790.h"

/* not converted yet: CMoTask_Constructor */
#ifdef XI_JUDGE32
#include "CMoTask_Constructor_10074740.h"
#ifdef XI_STACK
#define CMoTask_Constructor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(CMoTask_Constructor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define CMoTask_Constructor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(CMoTask_Constructor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CMoTask_Constructor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CMoTask_Constructor(sp, ...) (CMoTask_Constructor)(__VA_ARGS__)
#endif
void AuctionMenu_do_Constructor(struct o_100a2790_0 *param_1, struct o_100a2790_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (*out_ecx);
    CMoTask_Constructor(-8, (uintptr_t)param_1, (*out_eax), (*out_edx), out_eax, out_edx);
    param_1->f_38 = 2;
    param_1->f_40 = (uint8_t)2;
    param_1->f_0 = (struct o_10001cc0_1 *)c_1032d6d4;
    param_1->f_34 = 0;
    param_1->f_3c = 0x1c2;
    param_1->f_44 = 3;
    param_1->f_4c = 0;
    param_1->f_50 = 0;
    param_1->f_54 = 0;
    param_1->f_48 = (struct o_100a28e0_v6 *)param_2;
    if (g_10487f08 == 0)
    {
        g_10487f08 = (uintptr_t)param_1;
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CMoTask_Constructor

/* the judge's shim includes this file and calls it with 32-bit words */
#define AuctionMenu_do_Constructor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) AuctionMenu_do_Constructor((struct o_100a2790_0 *)(uintptr_t)(a0), (struct o_100a2790_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
