/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d8410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_IsDirectionLock_c_100d8410.h"
#include "XiSkeletonActor_IsDirectionLock_c_inner_step_100d8450.h"

uint32_t XiSkeletonActor_IsDirectionLock_c(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg1 != 0u)
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1128));
        *out_eax = t1;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291ccu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1)));
        t3 = (*out_edx);
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1132));
        *out_edx = t3;
        t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291c8u))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t4), 0x32u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        (XiSkeletonActor_IsDirectionLock_c_inner_step(XI_CAST(unsigned char *, t6), arg1, t7, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    return 0u;
    return 0u;
}
