/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007f820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_lockstyle_1007f820.h"
#include "cmd_parse_on_off_10079170.h"
#include "config_get_value_10193850.h"
#include "lockstyle_set_101a8030.h"

uint32_t cmd_lockstyle(uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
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
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_ecx = t1;
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t3 = (cmd_parse_on_off(t1, &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 1u)
    {
        eax = t3 - 1u;
        ecx = t4;
        edx = t5;
        goto L_1007f865;
    }
    eax = t3 - 1u;
    ecx = t4;
    edx = t5;
    if (eax == 1u) goto L_1007f850;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = lockstyle_set(XI_CAST(unsigned char *, (*out_ecx)), 2u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    if ((uint8_t)t6 != 0u)
    {
        edx = t7;
        goto L_1007f8a4;
    }
    edx = t7;
    *out_edx = edx;
    return -arg3;
L_1007f850: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t8 = lockstyle_set(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    if ((uint8_t)t8 != 0u)
    {
        edx = t9;
        goto L_1007f8a4;
    }
    edx = t9;
    *out_edx = edx;
    return -arg3;
L_1007f865: ;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t10 = (config_get_value(0xbfu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 != 0u)
    {
        ecx = t11;
        edx = t12;
        goto L_1007f88f;
    }
    ecx = t11;
    edx = t12;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t13 = lockstyle_set(XI_CAST(unsigned char *, (*out_ecx)), 4u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    if ((uint8_t)t13 != 0u)
    {
        edx = t14;
        goto L_1007f8a4;
    }
    edx = t14;
    *out_edx = edx;
    return -arg3;
L_1007f88f: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t15 = lockstyle_set(XI_CAST(unsigned char *, (*out_ecx)), 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    if ((uint8_t)t15 != 0u)
    {
        edx = t16;
        goto L_1007f8a4;
    }
    edx = t16;
    *out_edx = edx;
    return -arg3;
L_1007f8a4: ;
    *out_edx = edx;
    return arg3;
    return eax;
}
