/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b5ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcFaceNormals_102b5ee0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sq_debug_printf_102858b0.h"
#include "sq_vec3_copy_10274670.h"

void sqshQuadMeshCalcFaceNormals(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[180];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 140;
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
    ;
;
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
E_102b5ee0:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_102b5fd2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
    ebp = arg_0x4;
E_102b5ef6:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
        goto L_102b5fd2;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
E_102b5f01:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (76)) == 0u) goto L_102b5ff8;
    esi = xi_ld32(XI_PTR(unsigned char *, ebp) + (76));
E_102b5f0c:
    t1 = xi_ld32(XI_PTR(unsigned char *, ebp) + (68));
    t2 = xi_ld32(XI_PTR(unsigned char *, ebp) + (80));
    arg_0x4 = (uint32_t)(t1);
    if (t2 != 0u)
    {
        ebx = t1;
    }
    else
    {
        eax = t2;
        ebx = t1;
E_102b5f1a:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0xb4u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103c2074u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0xcu));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (-112), xi_ld32(pnx_sp0 + (-60)));
        t3 = (SqMem_AllocZeroed(ebx, 0xcu, 0x103c2074u, 0xb4u, eax, ecx, edi, 0u, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        xi_st32(XI_PTR(unsigned char *, ebp) + (80), (uint32_t)(t3));
    }
E_102b5f32:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (52)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (52));
E_102b5f3d:
        edi = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
    }
    else
    {
E_102b5f39:
        edi = 0u;
    }
E_102b5f40:
    if (ebx == 0u) goto L_102b5ff8;
E_102b5f48:
    t4 = arg_0x4;
    arg_0x4 = (uint32_t)(t4);
    ebx = 0u;
    esi = esi + 8u;
L_102b5f55: ;
E_102b5f55:
    t5 = edi + xi_ld32(XI_PTR(unsigned char *, esi) + (-8)) * 0xcu;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-64)));
    (sq_vec3_copy(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), XI_CAST(uint32_t *, t5)), 0u);
    t6 = edi + xi_ld32(XI_PTR(unsigned char *, esi) + (-4)) * 0xcu;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-72)));
    (sq_vec3_copy(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), XI_CAST(uint32_t *, t6)), 0u);
    t7 = edi + xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 0xcu;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-80)));
    (sq_vec3_copy(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), XI_CAST(uint32_t *, t7)), 0u);
    t8 = edi + xi_ld32(XI_PTR(unsigned char *, esi) + (4)) * 0xcu;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_edx = t8;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-88)));
    (sq_vec3_copy(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), XI_CAST(uint32_t *, t8)), 0u);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    t10 = ebx + xi_ld32(XI_PTR(unsigned char *, ebp) + (80));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-60)));
    pnx_gcall(0x102b42e0u, 0x0u, 0u, 0u, 0u, 12u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-48))), 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-92))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-84))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))), (uint32_t)(uintptr_t)(in_edi));
    t11 = arg_0x4 - 1u;
    t12 = arg_0x4;
    arg_0x4 = (uint32_t)(t11);
    if (t12 != 1u)
    {
        ebx = ebx + 0xcu;
        esi = esi + 0x10u;
        goto L_102b5f55;
    }
E_102b5fca:
    *out_ebx = xi_ld32(pnx_sp0 + (-52));
    *out_esi = xi_ld32(pnx_sp0 + (-60));
    *out_edi = xi_ld32(pnx_sp0 + (-64));
    *out_ebp = xi_ld32(pnx_sp0 + (-56));
    return;
L_102b5fd2: ;
E_102b5fd2:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0xadu));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103c2074u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
    t13 = sq_debug_printf(0x103b379cu, ecx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x103beac8u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103beaa4u));
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-76)));
    sq_debug_printf(0x103beaa4u, ecx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
L_102b5ff8: ;
E_102b5ff8:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
