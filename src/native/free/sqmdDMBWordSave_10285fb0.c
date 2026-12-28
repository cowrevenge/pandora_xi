/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10285fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBWordSave_10285fb0.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "fn_103122d6_103122d6.h"
#include "fn_10313de9_10313de9.h"
#include "fn_10314d95_10314d95.h"
#include "sqIOSwapBytes_10292150.h"

uint32_t sqmdDMBWordSave(unsigned char *self, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    t2 = (SqScriptRead_ReturnZero((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0u)
    {
        edx = t4;
        esi = t1;
    }
    else
    {
        ecx = t3;
        edx = t4;
        esi = t1;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        *out_eax = (sqIOSwapBytes(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 4u, 1u, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t5 = (*out_edx);
        edx = t5;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = (fn_103122d6((uint32_t)(pnx_sp0_src + (uint32_t)(4)), 1u, 4u, arg2, ebx, 0u, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        ebx = t6;
        goto L_102860c1;
    }
    ecx = t7;
    edx = t8;
    ebx = t6;
    if (esi != 0xefbeddbau) goto L_10286033;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t9 = (fn_10313de9(arg2, ebx, 0u, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_ecx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b8028u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-28), (uint32_t)((XI_GLOBAL(uint32_t, 0x109a2788u))));
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), (XI_GLOBAL(uint32_t, 0x109a2788u)), 0x103b8028u, ebx, 0u, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return (uint8_t)((ebx != 4u) - 1u);
L_10286033: ;
    if (esi != 0xffffffffu) goto L_10286068;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = (fn_10313de9(arg2, ebx, 0u, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b7ff0u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-28), (uint32_t)((XI_GLOBAL(uint32_t, 0x109a2788u))));
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), (XI_GLOBAL(uint32_t, 0x109a2788u)), 0x103b7ff0u, ebx, 0u, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return (uint8_t)((ebx != 4u) - 1u);
L_10286068: ;
    if (esi != 0xaaaaaaaau) goto L_102860a1;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    pnx_esp = pnx_sp0_src - 0x8u;
    t14 = (fn_10313de9(arg2, ebx, 0u, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b7fb8u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-28), (uint32_t)((XI_GLOBAL(uint32_t, 0x109a2788u))));
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), (XI_GLOBAL(uint32_t, 0x109a2788u)), 0x103b7fb8u, ebx, 0u, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return (uint8_t)((ebx != 4u) - 1u);
L_102860a1: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t16 = (fn_10313de9(arg2, ebx, 0u, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t17 = (*out_ecx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103b7f88u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-32), (uint32_t)((XI_GLOBAL(uint32_t, 0x109a2788u))));
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), (XI_GLOBAL(uint32_t, 0x109a2788u)), 0x103b7f88u, ebx, 0u, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
L_102860c1: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return (uint8_t)((ebx != 4u) - 1u);
    return 0u;
}
