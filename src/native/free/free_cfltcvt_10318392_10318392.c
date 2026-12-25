/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10318392.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_cfltcvt_10318392_10318392.h"
#include "free_cftoe_103180e0_103180e0.h"
#include "free_cftof_10318203_10318203.h"
#include "free_cftog_103182ff_103182ff.h"

uint32_t free_cfltcvt_10318392(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (arg3 == 0x65u) goto L_103183cd;
    if (arg3 == 0x45u) goto L_103183cd;
    if (arg3 != 0x66u) goto L_103183ba;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(free_cftof_10318203((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, arg4, in_ebp, edx, in_esi, (pnx_esp - 0x10u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_103183ba: ;
    *out_eax = in_eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (uint32_t)(uintptr_t)((free_cftog_103182ff(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, arg4, arg5, in_ebp, in_ebx, in_edi, edx, in_esi, in_edi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_103183de: ;
    *out_edx = edx;
    return eax;
L_103183cd: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (uint32_t)(uintptr_t)(free_cftoe_103180e0((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, arg4, arg5, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    goto L_103183de;
    return eax;
}
