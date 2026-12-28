/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10287640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBMatrixSave_10287640.h"
#include "fn_10313de9_10313de9.h"
#include "fn_10314d95_10314d95.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdDMBFloatSave_10287270.h"

uint32_t sqmdDMBMatrixSave(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = arg_0x8;
    }
    else
    {
        ebx = arg_0x8;
        *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (fn_10313de9(ebx, ebx, edi, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ebx = ebx;
        *out_ecx = t2;
        pnx_esp = pnx_sp0_src - 0x10u;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), (XI_GLOBAL(uint32_t, 0x109a2788u)), 0x103b8808u, ebx, edi, t3, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    pnx_esp = pnx_sp0_src - 0x14u;
    *out_eax = pnx_gcall_at(pnx_esp, 0x10285f20u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)(edx), 3u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
    arg_0x8 = (uint32_t)(t6);
    if ((int32_t)t8 > (int32_t)t7)
    {
        ecx = t7;
    }
    else
    {
        ecx = t7;
        arg_0x8 = (uint32_t)(ecx);
    }
    if ((int32_t)arg_0x8 <= 0)
    {
        eax = arg_0x8;
        goto L_10287703;
    }
    ebp = 0u;
L_10287697: ;
    if ((int32_t)ebp >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (88))) goto L_102876a5;
    if ((xi_ld8(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84)))) & 0x20u) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        goto L_102876fa;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
L_102876a5: ;
    *out_ecx = ecx;
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
    t10 = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (80))));
    pnx_esp = pnx_sp0_src - 0x10u;
    t11 = (fn_10313de9(ebx, ebx, edi, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    ecx = t12;
    edx = t13;
    esi = t10;
    loc_4 = t11;
    loc_8 = 4u;
L_102876c0: ;
    edi = 4u;
L_102876c5: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = sqmdDMBFloatSave(XI_CAST(unsigned char *, ecx), xi_ld32(XI_PTR(unsigned char *, esi) + (0)), ebx, in_edi, edi, edx, esi, (pnx_esp - 0x20u), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (edi != 1u)
    {
        ecx = t14;
        edx = t15;
        esi = esi + 4u;
        edi = edi - 1u;
        goto L_102876c5;
    }
    ecx = t14;
    edx = t15;
    esi = esi + 4u;
    if (loc_8 != 1u)
    {
        loc_8 = loc_8 - 1u;
        goto L_102876c0;
    }
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t16 = (fn_10313de9(ebx, ebx, edi, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (t16 - loc_4 != 0x40u)
    {
        eax = t16 - loc_4;
        ecx = t17;
        edx = t18;
        esi = loc_4;
        goto L_1028770d;
    }
    ecx = t17;
L_102876fa: ;
    if ((int32_t)(ebp + 1u) < (int32_t)arg_0x8)
    {
        ebp = ebp + 1u;
        goto L_10287697;
    }
    eax = arg_0x8;
L_10287703: ;
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_1028770d: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = sq_debug_printf(0x103b87e4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_ecx = t19;
    t21 = (fn_10313de9(ebx, ebx, edi, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_eax = t21 - esi;
    pnx_esp = pnx_sp0_src - 0x18u;
    t24 = sq_debug_printf(0x103b81e4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return t24 & 0xffffff00u;
    return eax;
}
