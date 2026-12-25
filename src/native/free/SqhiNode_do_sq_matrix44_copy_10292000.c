/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10292000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqhiNode_do_sq_matrix44_copy_10292000.h"
#include "SqDebug_InvokeCallback18_10285810.h"
#include "SqMat44_Multiply_10280160.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "SqhiNode_do_sq_matrix44_copy_10292000.h"
#include "SqhiNode_do_sq_matrix44_copy_shared_step_10280020.h"
#include "sq_matrix44_copy_1027eb30.h"

void SqhiNode_do_sq_matrix44_copy(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_af, uint32_t machine_cf, uint32_t machine_of, uint32_t machine_pf, uint32_t machine_sf, uint32_t machine_zf, uint32_t pnx_sp0_src, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;






    *out_cf = in_cf;
    *out_pf = in_pf;
    *out_af = in_af;
    *out_zf = in_zf;
    *out_sf = in_sf;
    *out_of = in_of;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (sq_matrix44_copy(0x109a27e8u, arg1 + 0x24u, 0u), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
        ecx = t1;
        edx = t2;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        (SqMatrixConnect_SetIdentity(0x109a27a8u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
        ecx = t1;
        edx = t2;
        *out_cf = eax + 0x24u < eax;
        *out_pf = PARITY((uint8_t)(eax + 0x24u));
        *out_af = (eax ^ eax + 0x24u) >> 4u & 1u;
        *out_zf = eax + 0x24u == 0u;
        *out_sf = (int32_t)(eax + 0x24u) < 0;
        *out_of = ((eax ^ eax + 0x24u) & (eax + 0x24u ^ 0x24u)) >> 0x1fu;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        (sq_matrix44_copy(0x109a27a8u, eax + 0x24u, 0u), 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (100)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
        pf = PARITY((uint8_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (100)));
        zf = xi_ld32(XI_PTR(unsigned char *, arg1) + (100)) == 0u;
        sf = (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (100)) < 0;
        *out_cf = 0u;
        *out_pf = pf;
        *out_af = 0u;
        *out_zf = zf;
        *out_sf = sf;
        *out_of = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t13 = (sq_matrix44_copy(arg1 + 0x24u, 0x109a27a8u, 0u), 0u);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        eax = t13;
        ecx = t14;
        edx = t15;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        (SqDebug_InvokeCallback18(XI_CAST(unsigned char *, eax), eax, ecx), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (100)) + 0x1cu;
        *out_eax = t9;
        *out_ecx = t7;
        *out_edx = t8;
        pnx_esp = pnx_sp0_src - 0xcu;
        t10 = (SqMat44_Multiply(arg1 + 0x24u, 0x109a27a8u, t9, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (116)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (116));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (116));
        *out_eax = eax;
        *out_ecx = arg1 + 0x78u;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t16 = (SqhiNode_do_sq_matrix44_copy_shared_step(XI_CAST(uint32_t *, arg1 + 0x78u), XI_CAST(uint32_t *, 0x109a27e8u), XI_CAST(uint32_t *, arg1 + 0x24u)), 0u);
        t17 = (*out_ecx);
        *out_cf = machine_cf;
        *out_pf = machine_pf;
        *out_af = machine_af;
        *out_zf = machine_zf;
        *out_sf = machine_sf;
        *out_of = machine_of;
        *out_ecx = t17;
        *out_edx = arg1 + 0xb8u;
        t18 = (sq_matrix44_copy(arg1 + 0xb8u, arg1 + 0x24u, 0u), 0u);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        eax = t18;
        ecx = t19;
        edx = t20;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (108)) == 0u) goto L_102920ad;
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (108));
L_1029209d: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t21 = (SqhiNode_do_sq_matrix44_copy(XI_CAST(unsigned char *, (*out_ecx)), esi, 0u, 0u, in_edi, edx, esi, 0u, pf, sf, zf, 0u, 0u, 0u, pf, sf, zf, (pnx_esp - 0x10u), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (112)) != 0u)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (112));
        goto L_1029209d;
    }
    eax = t21;
    edx = t23;
L_102920ad: ;
    *out_edx = edx;
    return;
}
