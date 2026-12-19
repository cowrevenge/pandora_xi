/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10286f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBShaderSave_10286f00.h"
#include "fn_10313de9_10313de9.h"
#include "fn_10314d95_10314d95.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdDMBAnisoSave_10287540.h"
#include "sqmdDMBGenericSave_10286fb0.h"
#include "sqmdDMBSamplingSave_102873f0.h"

uint32_t sqmdDMBShaderSave(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = (fn_10313de9(ebx, ebx, edi, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ebx = ebx;
        *out_ecx = t2;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), (XI_GLOBAL(uint32_t, 0x109a2788u)), 0x103b865cu, (*out_eax), ebx, (*out_ecx), edi, t3, 0u, t3, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x10285f20u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)(edx), 3u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t7 = sqmdDMBAnisoSave(XI_CAST(unsigned char *, (*out_ecx)), arg1, eax, ebx, 0u, ebx, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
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
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t10 = sqmdDMBSamplingSave(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, eax, ebx, ebx, edi, edx, in_esi, in_ebp, ebx, edi, eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    goto L_10286f81;
L_10286f79: ;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t13 = sqmdDMBGenericSave(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, eax, ebx, edi, edx, in_esi, in_ebp, ebx, edi, in_esi, eax, ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    goto L_10286f81;
L_10286f97: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t16 = sq_debug_printf(0x103b8644u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return t16 & 0xffffff00u;
    return eax;
}
