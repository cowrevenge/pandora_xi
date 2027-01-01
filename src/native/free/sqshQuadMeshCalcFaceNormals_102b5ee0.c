/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b5ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcFaceNormals_102b5ee0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sq_debug_printf_102858b0.h"
#include "sq_vec3_copy_10274670.h"
#include "sqshQuadMeshCalcFaceNormals_step_Normalize_102b42e0.h"

void sqshQuadMeshCalcFaceNormals(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102b5ef6u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102b5ef6;
    case 0x102b5f01u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102b5f01;
    case 0x102b5f0cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102b5f0c;
    case 0x102b5f1au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102b5f1a;
    case 0x102b5f32u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102b5f32;
    case 0x102b5f39u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102b5f39;
    case 0x102b5f3du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102b5f3d;
    case 0x102b5f40u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102b5f40;
    case 0x102b5f48u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102b5f48;
    case 0x102b5f55u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102b5f55;
    case 0x102b5fcau: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b5fca;
    case 0x102b5fd2u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102b5fd2;
    case 0x102b5ff8u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102b5ff8;
    default: break;
    }

    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x34u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x34u));
        ecx = (uint32_t)(uintptr_t)(self);
        goto L_102b5fd2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x34u));
    ebp = arg_0x4;
    E_102b5ef6: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x14u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
        goto L_102b5fd2;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
    E_102b5f01: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebp + 0x4cu)) == 0u) goto L_102b5ff8;
    esi = xi_ld32(XI_PTR(unsigned char *, ebp + 0x4cu));
    E_102b5f0c: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x44u));
    t2 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x50u));
    arg_0x4 = t1;
    if (t2 != 0u)
    {
        ebx = t1;
    }
    else
    {
        eax = t2;
        ebx = t1;
    E_102b5f1a: ;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0xb4u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103c2074u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0xcu));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-64), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t3 = (SqMem_AllocZeroed(ebx, 0xcu, 0x103c2074u, 0xb4u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        xi_st32(XI_PTR(unsigned char *, ebp + 0x50u), (uint32_t)(t3));
    }
    E_102b5f32: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebp + 0x34u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x34u));
    E_102b5f3d: ;
        edi = xi_ld32(XI_PTR(unsigned char *, eax + 0x54u));
    }
    else
    {
    E_102b5f39: ;
        edi = 0u;
    }
    E_102b5f40: ;
    if (ebx == 0u) goto L_102b5ff8;
    E_102b5f48: ;
    t4 = arg_0x4;
    arg_0x4 = t4;
    ebx = 0u;
    esi = esi + 8u;
L_102b5f55: ;
    E_102b5f55: ;
    t5 = edi + xi_ld32(XI_PTR(unsigned char *, esi - 8u)) * 0xcu;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    sq_vec3_copy(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-48))), XI_CAST(uint32_t *, t5));
    t6 = edi + xi_ld32(XI_PTR(unsigned char *, esi - 4u)) * 0xcu;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    sq_vec3_copy(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-36))), XI_CAST(uint32_t *, t6));
    t7 = edi + xi_ld32(XI_PTR(unsigned char *, esi)) * 0xcu;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    sq_vec3_copy(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-24))), XI_CAST(uint32_t *, t7));
    t8 = edi + xi_ld32(XI_PTR(unsigned char *, esi + 4u)) * 0xcu;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_edx = t8;
    sq_vec3_copy(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), XI_CAST(uint32_t *, t8));
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    t10 = ebx + xi_ld32(XI_PTR(unsigned char *, ebp + 0x50u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t10));
    { xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24)))); xi_st32(pnx_sp0 + (-84), (uint32_t)(xi_ld32(pnx_sp0 + (-84)))); xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48)))); xi_st32(pnx_sp0 + (-68), (uint32_t)(xi_ld32(pnx_sp0 + (-68)))); xi_st32(pnx_sp0 + (-64), (uint32_t)(in_edi)); (sqshQuadMeshCalcFaceNormals_step_Normalize(XI_CAST(unsigned char *, (*out_ecx)), t10, (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), 4u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x70u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax), pnx_callee_eax); }
    t11 = arg_0x4 - 1u;
    t12 = arg_0x4;
    arg_0x4 = t11;
    if (t12 != 1u)
    {
        ebx = ebx + 0xcu;
        esi = esi + 0x10u;
        goto L_102b5f55;
    }
    E_102b5fca: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-52));
    *out_esi = xi_ld32(pnx_sp0 + (-60));
    *out_edi = xi_ld32(pnx_sp0 + (-64));
    *out_ebp = xi_ld32(pnx_sp0 + (-56));
    return;
L_102b5fd2: ;
    E_102b5fd2: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0xadu));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103c2074u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103c2074u)); t13 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_ecx, out_edx); }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x103beac8u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103beaa4u));
    { xi_st32(pnx_sp0 + (-80), (uint32_t)(0x103beac8u)); sq_debug_printf(0x103beaa4u, (pnx_sp0_src - 0x58u), &pnx_callee_eax, out_ecx, out_edx); }
L_102b5ff8: ;
    E_102b5ff8: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
