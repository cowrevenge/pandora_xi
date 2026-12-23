/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101791f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_DrawBGModelMIMEWithPointLight_101791f0.h"
#include "KO_MapLocation_DrawBGModelMIME_1000cc00.h"

uint32_t KO_MapLocation_DrawBGModelMIMEWithPointLight(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), (uint32_t)(uintptr_t)(t1), 0u, 0u);
    t2 = xi_ld32(self + (234580));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    *out_edx = t2;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2));
    t4 = (*out_edx);
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), (uint32_t)(uintptr_t)(t5), 0x16u, 2u);
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t6), 0u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10631f20u))), 0xcu);
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), (uint32_t)(uintptr_t)(t7), 1u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10639040u))), 0x18u);
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    *out_eax = t8;
    *out_edx = (XI_GLOBAL(uint32_t, 0x10631f10u));
    t9 = (XI_GLOBAL(uint32_t, 0x10631f10u));
    t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (0))) + (340))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (0))), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t9), 0u);
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = KO_MapLocation_DrawBGModelMIME(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 4u, 0u, 0x18u, 0u, 0xcu, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
    return 0u;
}
