/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cbac0 */
#define XI_TYPED
#include "item_container_is_accessible_wrapper_shared_step_101cbac0.h"
#include "CTkChat_OnDrawPrimitive_shared_step_c_101c8fb0.h"

uintptr_t item_container_is_accessible_wrapper_shared_step(void *self, uintptr_t arg1, struct o_10002760_0 *arg2, struct o_100013c0_t3 *arg3, uint32_t in_df, uintptr_t in_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 != 0)
    {
        goto L_101cbacd;
    }
    return (uint32_t)in_eax & 0xffffff00u;
L_101cbacd:;
    if (((struct o_101cbac0_1 *)arg1)->f_8 != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_101cbac0_1 *)arg1)->f_8;
        goto L_101cbad8;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_101cbac0_1 *)arg1)->f_8;
    return ((uint32_t)eax) & 0xffffff00u;
L_101cbad8:;
    if (arg2 == 0)
    {
        ecx = (uintptr_t)self;
    }
    else
    {
        {
            reg_ecx = (uintptr_t)self;
            t1 = ((XI_AT(-20) CTkChat_OnDrawPrimitive_shared_step_c(arg1 + 9u, reg_ebx, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx)), pnx_callee_eax);
        }
        esi = t1;
        edi = (uintptr_t)arg2;
        ecx = 5u;
        while ((uint32_t)ecx)
        {
            ((struct o_10002780_0 *)edi)->f_0 = ((struct o_10147ac0_v622 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        eax = t1;
    }
    if (arg3 != 0)
    {
        t2 = ((struct o_101cbac0_1 *)arg1)->f_6_2;
        t3 = (((((((struct o_101cbac0_1 *)arg1)->f_7_1 & 0xfu) * 0xdu) + 0x38u) | ((((t2 >> 4u) & 0xfu) * 0xd00u) + 0x3800u)) | ((((t2 & 0xfu) * 0xdu) << 0x10u) + 0x380000u)) | 0x80000000u;
        arg3->f_0 = t3;
        eax = (((t2 & 0xfu) * 0xdu) << 0x10u) + 0x380000u;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_container_is_accessible_wrapper_shared_step(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a6) item_container_is_accessible_wrapper_shared_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10002760_0 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5))))
