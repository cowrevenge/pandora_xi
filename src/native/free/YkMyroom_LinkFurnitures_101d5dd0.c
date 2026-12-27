/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5dd0 */
#define XI_TYPED
#include "YkMyroom_LinkFurnitures_101d5dd0.h"
#include "YkMyroom_fn_101779c0_101779c0.h"

/* not converted yet: YkMyroom_LinkFurnitures_step_CanHang */
#ifdef XI_JUDGE32
#include "YkMyroom_LinkFurnitures_step_CanHang_101cf110.h"
#ifdef XI_STACK
#define YkMyroom_LinkFurnitures_step_CanHang(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) (YkMyroom_LinkFurnitures_step_CanHang)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define YkMyroom_LinkFurnitures_step_CanHang(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) (YkMyroom_LinkFurnitures_step_CanHang)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void YkMyroom_LinkFurnitures_step_CanHang(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkMyroom_LinkFurnitures_step_CanHang(sp, ...) (YkMyroom_LinkFurnitures_step_CanHang)(__VA_ARGS__)
#endif
void YkMyroom_LinkFurnitures(uint32_t pnx_entry, struct o_101d5dd0_1 *self, struct x_YkFurniture *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_101d5dd0_1 *machine_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t edx;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101d5dd8;
        case 2:
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101d5de5;
        default:
            break;
    }
E_101d5dd0:;
    *out_edx = in_edx;
    (YkMyroom_fn_101779c0(&pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t1 = (*out_edx);
    edx = t1;
E_101d5dd8:;
    (YkMyroom_LinkFurnitures_step_CanHang(-12, 0x0u, (uintptr_t)self->f_14, (uintptr_t)arg1, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
E_101d5de5:;
    *out_esi = in_esi;
    return;
}

#undef YkMyroom_LinkFurnitures_step_CanHang
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_LinkFurnitures(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) YkMyroom_LinkFurnitures(((a0) == 0x101d5dd8u ? 1u : (a0) == 0x101d5de5u ? 2u : 0u), (struct o_101d5dd0_1 *)(uintptr_t)(a1), (struct x_YkFurniture *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_101d5dd0_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
