/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026ef20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mdlChannelRegister_1026ef20.h"
#include "SqChannelDefaults_InitDefaults_1027db00.h"
#include "chnItemRegister_1027dce0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t mdlChannelRegister(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const double xin0 = xi_st(pnx_st, pnx_top, 0);
    const double xin1 = xi_st(pnx_st, pnx_top, 1);

    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1099aed8u)) < 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099aed8u));
        ecx = (XI_GLOBAL(uint32_t, 0x1099aed4u));
        goto L_1026efb2;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1099aed8u));
    ecx = (XI_GLOBAL(uint32_t, 0x1099aed4u));
    ebx = (XI_GLOBAL(uint32_t, 0x1099aed8u));
    if ((int32_t)eax >= (int32_t)ecx) goto L_1026efb2;
    t1 = eax * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu));
    *out_ecx = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (SqChannelDefaults_InitDefaults(t1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t2 = (*out_ecx);
    if (arg1 == 0xffffffffu)
    {
        esi = eax * 0xc0u;
        goto L_1026ef5d;
    }
    ecx = t2;
    esi = eax * 0xc0u;
    if (arg1 != 0xfffffffeu) goto L_1026ef67;
L_1026ef5d: ;
    t3 = (XI_GLOBAL(uint32_t, 0x1099aedcu));
    xi_st32(XI_PTR(unsigned char *, esi + t3), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi + t3)) | 0x40u));
    ecx = t3;
L_1026ef67: ;
    t4 = (XI_GLOBAL(uint32_t, 0x1099aedcu));
    xi_st32(XI_PTR(unsigned char *, esi + t4 + 0x94u), (uint32_t)(arg1));
    t5 = esi + (XI_GLOBAL(uint32_t, 0x1099aedcu));
    *out_ecx = ecx;
    *out_edx = t4;
    t6 = (XI_GLOBAL(uint32_t, 0x1099aedcu));
    xi_fpush(pnx_st, pnx_top, xin0);
    xi_fpush(pnx_st, pnx_top, xin1);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t7 = chnItemRegister(XI_CAST(unsigned char *, (*out_ecx)), t5, arg2, (pnx_esp - 0xcu), arg2, pnx_st, pnx_top, 0u, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0u) goto L_1026efa2;
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t10 = sq_debug_printf(0x103b1b04u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    return 0xffffffffu;
L_1026efa2: ;
    t11 = (XI_GLOBAL(uint32_t, 0x1099aed8u)) + 1u;
    XI_GLOBAL(uint32_t, 0x1099aed8u) = (uint32_t)(t11);
;
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    return ebx;
L_1026efb2: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t12 = sq_debug_printf(0x103b1ac0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return 0xffffffffu;
    return eax;
}
