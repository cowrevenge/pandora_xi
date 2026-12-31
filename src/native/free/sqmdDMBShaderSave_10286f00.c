/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10286f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBShaderSave_10286f00.h"
#include "fn_10313de9_10313de9.h"
#include "fn_10314d95_10314d95.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdDMBAnisoSave_10287540.h"
#include "sqmdDMBGenericSave_10286fb0.h"
#include "sqmdDMBSamplingSave_102873f0.h"

uint32_t sqmdDMBShaderSave(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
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
        t1 = (fn_10313de9(ebx, ebx, edi, in_esi, 0u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ebx = ebx;
        *out_ecx = t2;
        pnx_esp = pnx_sp0_src - 0x4u;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), (XI_GLOBAL(uint32_t, 0x109a2788u)), 0x103b865cu, ebx, edi, t3, in_esi, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = pnx_gcall_at(pnx_esp, 0x10285f20u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)(edx), 3u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t6 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (56)) > (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (52)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
        edx = t6;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        edx = t6;
        eax = ecx;
    }
    arg_0x8 = (uint32_t)(eax);
    if ((int32_t)eax <= 0) goto L_10286f91;
    edi = 0u;
L_10286f4d: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (44))))) + (0)) == 0xf0001u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (44))));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (44))))) + (0)) - 0xf0001u;
        goto L_10286f79;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (44))));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (44))))) + (0)) - 0xf0001u;
    if (ecx == 1u)
    {
        ecx = ecx - 1u;
        goto L_10286f6f;
    }
    ecx = ecx - 1u;
    if (ecx != 3u) goto L_10286f88;
    ecx = ecx - 3u;
    *out_ebx = ebx;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = sqmdDMBAnisoSave(XI_CAST(unsigned char *, (*out_ecx)), arg1, eax, ebx, in_ebp, ebx, edi, edx, in_esi, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
L_10286f81: ;
    if ((uint8_t)eax == 0u) goto L_10286f97;
L_10286f88: ;
    if ((int32_t)(edi + 1u) < (int32_t)arg_0x8)
    {
        edi = edi + 1u;
        goto L_10286f4d;
    }
    eax = arg_0x8;
L_10286f91: ;
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_10286f6f: ;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t10 = sqmdDMBSamplingSave(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, ebx, in_ebp, ebx, edi, edx, in_esi, in_ebp, ebx, edi, (pnx_esp - 0x10u), eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    goto L_10286f81;
L_10286f79: ;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t13 = sqmdDMBGenericSave(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, eax, ebx, edi, edx, in_esi, in_ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), eax, ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    goto L_10286f81;
L_10286f97: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t16 = sq_debug_printf(0x103b8644u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return t16 & 0xffffff00u;
    return eax;
}
