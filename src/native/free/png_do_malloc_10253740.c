/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_do_malloc_10253740.h"
#include "XiPng_wraps_free_10253820.h"

uint32_t png_do_malloc(uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) == 0u) goto L_1025377e;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    *out_eax = eax * 3u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, 0x10312fd6u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax * 3u), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t1));
    if (t1 == 0u) goto L_10253819;
    eax = t1;
    edx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = pnx_gcall_at(pnx_esp, 0x10312fd6u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(t4));
    if (t4 != 0u) goto L_10253784;
    return 0u;
L_1025377e: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(0u));
L_10253784: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    t6 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) * xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 0x1fu) >> 5u << 2u;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t6));
    t9 = t5 * ((t7 * t8 + 0x1fu) >> 5u << 2u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t9));
    *out_eax = t5 * 4u;
    *out_edx = t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t10 = pnx_gcall_at(pnx_esp, 0x10312fd6u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t5 * 4u), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t11 = (*out_edx);
    t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t10));
    *out_edx = t11;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t13 = pnx_gcall_at(pnx_esp, 0x10312fd6u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(t5 * 4u), (uint32_t)(uintptr_t)(in_edi));
    t14 = (*out_edx);
    t15 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t13));
    if (t15 == 0u)
    {
        eax = t13;
        ecx = t15;
        edx = t14;
        goto L_10253810;
    }
    eax = t13;
    ecx = t15;
    edx = t14;
    if (eax == 0u) goto L_10253810;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        goto L_102537ee;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    if ((int32_t)(edx - 1u) < 0) goto L_10253807;
    edx = edx - 1u;
    edx = edx + 1u;
L_102537d8: ;
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(eax));
    if (edx != 1u)
    {
        eax = eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
        ecx = ecx + 4u;
        edx = edx - 1u;
        goto L_102537d8;
    }
    return 1u;
L_102537ee: ;
    if ((int32_t)(edx - 1u) >= 0)
    {
        eax = eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
        edx = edx - 1u;
        edx = edx + 1u;
L_102537f7: ;
        xi_st32(XI_PTR(unsigned char *, eax) + (-4), (uint32_t)(0u));
        t16 = eax - xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t16));
        if (edx != 1u)
        {
            eax = t16;
            ecx = ecx + 4u;
            edx = edx - 1u;
            goto L_102537f7;
        }
    }
L_10253807: ;
    return 1u;
L_10253810: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    (XiPng_wraps_free(XI_CAST(unsigned char *, ecx), arg1, in_esi, (pnx_sp0_src - 0x10u), arg1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_10253819: ;
    return 0u;
    return eax;
}
