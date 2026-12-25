/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102858f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqErrorOpenLogFile_102858f0.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_10316fca_10316fca.h"
#include "sq_debug_printf_102858b0.h"

void sqErrorOpenLogFile(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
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
    if ((XI_GLOBAL(uint32_t, 0x109a2748u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2748u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2748u));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        *out_eax = sq_debug_printf(0x103b7d48u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        *out_ecx = t1;
        t3 = (XI_GLOBAL(uint32_t, 0x109a2748u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t4 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), t3, 0u, t2, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x109a2748u) = (uint32_t)(0u);
;
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    if (arg1 == 0u) goto L_1028596b;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (fn_1031201e(arg1, 0x1034f7fcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x109a2748u) = (uint32_t)(t7);
;
    if (t7 != 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_1028595c;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t10 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0x8u;
    t13 = sq_debug_printf(0x103b7d04u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    *out_edx = t14;
    return;
L_1028595c: ;
    pnx_esp = pnx_sp0_src - 0x10u;
    t15 = fn_10316fca(XI_CAST(unsigned char *, ecx), eax, 0u, 0x40u, 0u, eax, 0u, 0u, edx, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
L_1028596b: ;
    *out_edx = edx;
    return;
}
