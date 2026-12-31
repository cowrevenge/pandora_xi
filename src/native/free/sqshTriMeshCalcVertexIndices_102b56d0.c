/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b56d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshTriMeshCalcVertexIndices_102b56d0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqMemFree_10276110.h"
#include "sq_debug_printf_102858b0.h"
#include "sqshQuadMeshCalcVertexIndices_do_Create_102a9aa0.h"
#include "sqshQuadMeshCalcVertexIndices_in_file_sqshIndex_102bac40.h"
#include "sqshTriMeshCalcFaceNormals_102b5580.h"
#include "sqshTriMeshCalcVertexNormals_102b5650.h"

void sqshTriMeshCalcVertexIndices(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x50u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi;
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
    uint32_t t25;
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
    case 0x102b56e6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102b56e6;
    case 0x102b56efu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102b56ef;
    case 0x102b574bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b574b;
    case 0x102b5761u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b5761;
    case 0x102b576eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b576e;
    case 0x102b5771u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b5771;
    case 0x102b577bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b577b;
    case 0x102b5781u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b5781;
    case 0x102b5785u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b5785;
    case 0x102b578du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b578d;
    case 0x102b5798u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b5798;
    case 0x102b579cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b579c;
    case 0x102b57c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b57c5;
    case 0x102b57c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b57c9;
    case 0x102b57d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b57d0;
    case 0x102b57e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b57e5;
    case 0x102b57f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b57f0;
    case 0x102b5816u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b5816;
    case 0x102b581au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b581a;
    case 0x102b581du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b581d;
    case 0x102b5826u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b5826;
    case 0x102b582du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b582d;
    case 0x102b5836u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b5836;
    case 0x102b583du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b583d;
    case 0x102b584cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102b584c;
    case 0x102b5872u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b5872;
    default: break;
    }
E_102b56d0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
        goto L_102b584c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
    esi = arg_0x4;
E_102b56e6:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) == 0u) goto L_102b584c;
E_102b56ef:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x127u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103c1fb0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(4u));
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
    *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t2 = (SqMem_AllocZeroed(t1, 4u, 0x103c1fb0u, 0x127u, ebp, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t3 = arg_0x8;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x102b5880u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(esi));
    arg_0x4 = (uint32_t)(t2);
    pnx_esp = pnx_sp0_src - 0x20u;
    (sqshQuadMeshCalcVertexIndices_in_file_sqshIndex(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t2, 0x102b5880u, t3, t2, ebx, edi, esi, (pnx_esp - 0x20u), esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t4));
    t5 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t2));
    t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (76));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x3cu;
    (sqshQuadMeshCalcVertexIndices_do_Create(0u, t6, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), t7, t2, ebp, ebx, edi, edx, esi, ebp, ebx, edi, esi, (pnx_esp - 0x18u), t5, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (76)) == 0u)
    {
        ecx = t8;
        edx = t9;
        edi = t2;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (76));
        ecx = t8;
        edx = t9;
        edi = t2;
E_102b574b:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x133u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103c1fb0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x18u;
        sqMemFree(eax, 0x103c1fb0u, 0x133u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (76), (uint32_t)(0u));
        ecx = t10;
        edx = t11;
    }
E_102b5761:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)) <= 0) goto L_102b581a;
E_102b576e:
    eax = edi + 8u;
    ebx = 0u;
    ebp = 0u;
L_102b5771: ;
E_102b5771:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) == xi_ld32(XI_PTR(unsigned char *, eax) + (-4))) goto L_102b5785;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (-4));
    edi = xi_ld32(XI_PTR(unsigned char *, eax) + (-8));
E_102b577b:
    if (ecx == xi_ld32(XI_PTR(unsigned char *, eax) + (0)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_102b5785;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_102b5781:
    if (edi != edx) goto L_102b578d;
L_102b5785: ;
E_102b5785:
    xi_st32(XI_PTR(unsigned char *, eax) + (-8), (uint32_t)(0xffffffffu));
    ebp = ebp + 1u;
L_102b578d: ;
E_102b578d:
    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)))
    {
        eax = eax + 0xcu;
        ebx = ebx + 1u;
        goto L_102b5771;
    }
    eax = eax + 0xcu;
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
E_102b5798:
    if (ebp == 0u) goto L_102b5816;
E_102b579c:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x14au));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103c1fb0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(4u));
    t12 = ecx * 3u - ebp * 3u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t12));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t13 = (SqMem_AllocZeroed(t12, 4u, 0x103c1fb0u, 0x14au, ebp, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t14 = (*out_edx);
    t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
    arg_0x8 = (uint32_t)(t13);
    if ((int32_t)t15 <= 0)
    {
        edx = t14;
        edi = ecx - ebp;
        ecx = t15;
        ebp = t12;
    }
    else
    {
        eax = t13;
        edi = ecx - ebp;
        ebp = t12;
E_102b57c5:
        ecx = arg_0x4;
        ebx = 0u;
L_102b57c9: ;
E_102b57c9:
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) != 0xffffffffu)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
E_102b57d0:
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(edx));
            t16 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
            xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t16));
            t17 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
            xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t17));
            eax = eax + 0xcu;
        }
E_102b57e5:
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)))
        {
            ecx = ecx + 0xcu;
            ebx = ebx + 1u;
            goto L_102b57c9;
        }
        ecx = ecx + 0xcu;
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
    }
E_102b57f0:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x153u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103c1fb0u));
    t18 = arg_0x4;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t18));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    sqMemFree(t18, 0x103c1fb0u, 0x153u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    t20 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(ebp));
    xi_st32(XI_PTR(unsigned char *, esi) + (68), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, esi) + (76), (uint32_t)(t20));
    ecx = t20;
    edx = t19;
L_102b581d: ;
E_102b581d:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (52)) == 0u)
    {
        ebp = xi_ld32(pnx_sp0 + (-20));
        edi = xi_ld32(pnx_sp0 + (-24));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
        ebp = xi_ld32(pnx_sp0 + (-20));
        edi = xi_ld32(pnx_sp0 + (-24));
E_102b5826:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (88)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (88));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (88));
E_102b582d:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            (sqshTriMeshCalcVertexNormals(esi, edi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t21 = (*out_ecx);
            t22 = (*out_edx);
            ecx = t21;
            edx = t22;
        }
    }
E_102b5836:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (80)) == 0u) goto L_102b5872;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (80));
E_102b583d:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    pnx_esp = pnx_sp0_src - 0x0u;
    (sqshTriMeshCalcFaceNormals(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, ebx, edi, edx, esi, ebp, ebx, edi, esi, (pnx_esp - 0x18u), esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_102b5816: ;
E_102b5816:
    edi = arg_0x4;
L_102b581a: ;
E_102b581a:
    xi_st32(XI_PTR(unsigned char *, esi) + (76), (uint32_t)(edi));
    goto L_102b581d;
L_102b584c: ;
E_102b584c:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x125u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c1fb0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103b379cu));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t23 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103c2024u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103beaa4u));
    *out_ebx = 0u;
    pnx_esp = pnx_sp0_src - 0x1cu;
    sq_debug_printf(0x103beaa4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    ebp = in_ebp;
    edi = in_edi;
L_102b5872: ;
E_102b5872:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}
