/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029ce60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqSQOWrite_1029ce60.h"
#include "sqIOWrite_10292200.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqSQOWrite(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg2 != 1u) goto L_1029ce72;
    esi = 0x103b4674u;
L_1029ce7c: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, 1u, 1u, arg1, in_df, in_ebp, in_ebx, in_edi, edx, esi, in_ebx, in_edi, esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 1u)
    {
        ecx = t2;
        edx = t3;
        goto L_1029ceb6;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
L_1029ce95: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t13 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0xcu;
    t16 = sq_debug_printf(0x103bc828u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t16;
L_1029ceb1: ;
    return eax & 0xffffff00u;
L_1029ce72: ;
    if (arg2 != 2u)
    {
        eax = arg2;
        goto L_1029ceb1;
    }
    esi = 0x103b467cu;
    goto L_1029ce7c;
L_1029ceb6: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t4 = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi + 1u, 1u, 1u, arg1, in_df, in_ebp, in_ebx, in_edi, edx, esi, in_ebx, in_edi, esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 1u)
    {
        edx = t6;
        goto L_1029ced0;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    goto L_1029ce95;
L_1029ced0: ;
    *out_ecx = esi + 2u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi + 2u, 1u, 1u, arg1, in_df, in_ebp, in_ebx, in_edi, edx, esi, in_ebx, in_edi, esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 1u)
    {
        ecx = t8;
        edx = t9;
        goto L_1029ceea;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    goto L_1029ce95;
L_1029ceea: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t10 = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi + 3u, 1u, 1u, arg1, in_df, in_ebp, in_ebx, in_edi, edx, esi, in_ebx, in_edi, esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 == 1u)
    {
        eax = t10;
        goto L_1029cf04;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    goto L_1029ce95;
L_1029cf04: ;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
