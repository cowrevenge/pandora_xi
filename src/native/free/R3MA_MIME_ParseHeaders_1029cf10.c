/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029cf10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "R3MA_MIME_ParseHeaders_1029cf10.h"
#include "R3MA_in_file_sqmdScript_1029d050.h"
#include "R3MA_in_file_sqmdScript_a_1029cfe0.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t R3MA_MIME_ParseHeaders(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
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
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x20u);
    t1 = sqParserIsDelimiter((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (*out_eax), (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1029cf50;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x133u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bc96cu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bc94cu));
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = sq_debug_printf(0x103bc94cu, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7 & 0xffffff00u;
L_1029cf50: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x14u;
    t9 = sqParserIsDelimiter((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (*out_eax), (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((uint8_t)t9 != 0u)
    {
        eax = t9;
        ecx = t10;
        goto L_1029cf8d;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x137u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t12 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1038f618u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bc94cu));
    *out_edx = t14;
    pnx_esp = pnx_sp0_src - 0xcu;
    t15 = sq_debug_printf(0x103bc94cu, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    *out_edx = t16;
    return t15 & 0xffffff00u;
L_1029cf8d: ;
    t17 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t17));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t18 = R3MA_in_file_sqmdScript_a(XI_CAST(unsigned char *, (*out_ecx)), t17, (*out_eax), t17, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (t18 == 0u)
    {
        eax = t18;
        goto L_1029cfca;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x13bu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b379cu));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    t23 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bc930u));
    *out_eax = t23;
    *out_edx = t22;
    pnx_esp = pnx_sp0_src - 0xcu;
    t24 = sq_debug_printf(0x103bc930u, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_edx);
    *out_edx = t25;
    return t24 & 0xffffff00u;
L_1029cfca: ;
    t26 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t26));
    t27 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t27));
    *out_eax = eax;
    *out_edx = t27;
    pnx_esp = pnx_sp0_src - 0x14u;
    t28 = R3MA_in_file_sqmdScript(XI_CAST(unsigned char *, t26), t27, t26, eax, 0u, 0u, 0u, edx, 0u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_edx);
    *out_edx = t29;
    return t28;
    return eax;
}
