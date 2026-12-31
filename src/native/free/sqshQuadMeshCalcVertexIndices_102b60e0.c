/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b60e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexIndices_102b60e0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqMemFree_10276110.h"
#include "sq_debug_printf_102858b0.h"
#include "sqshQuadMeshCalcFaceNormals_102b5ee0.h"
#include "sqshQuadMeshCalcVertexIndices_do_Create_102a9aa0.h"
#include "sqshQuadMeshCalcVertexIndices_in_file_sqshIndex_102bac40.h"
#include "sqshQuadMeshCalcVertexNormals_102b6000.h"

void sqshQuadMeshCalcVertexIndices(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x54u;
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
    uint32_t t26;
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
    case 0x102b60f6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b60f6;
    case 0x102b60ffu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b60ff;
    case 0x102b615bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b615b;
    case 0x102b616eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b616e;
    case 0x102b617du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b617d;
    case 0x102b6180u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b6180;
    case 0x102b618fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b618f;
    case 0x102b6193u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b6193;
    case 0x102b6197u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b6197;
    case 0x102b619bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b619b;
    case 0x102b619fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b619f;
    case 0x102b61a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b61a3;
    case 0x102b61b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b61b3;
    case 0x102b61beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b61be;
    case 0x102b61cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b61ca;
    case 0x102b61f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b61f7;
    case 0x102b61feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b61fe;
    case 0x102b6206u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b6206;
    case 0x102b6222u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b6222;
    case 0x102b622du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b622d;
    case 0x102b6253u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b6253;
    case 0x102b6257u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b6257;
    case 0x102b625au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b625a;
    case 0x102b6263u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b6263;
    case 0x102b626au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b626a;
    case 0x102b6273u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b6273;
    case 0x102b627au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b627a;
    case 0x102b6289u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b6289;
    case 0x102b62afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b62af;
    default: break;
    }
E_102b60e0:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
        goto L_102b6289;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
    esi = arg_0x4;
E_102b60f6:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) == 0u) goto L_102b6289;
E_102b60ff:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x141u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103c2074u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
    *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t2 = (SqMem_AllocZeroed(t1, 4u, 0x103c2074u, 0x141u, ebp, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x102b62c0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t2));
    pnx_esp = pnx_sp0_src - 0x24u;
    (sqshQuadMeshCalcVertexIndices_in_file_sqshIndex(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t2, 0x102b62c0u, arg2, t2, ebx, edi, esi, (pnx_esp - 0x20u), esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t3));
    t4 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t2));
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (76));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x40u;
    (sqshQuadMeshCalcVertexIndices_do_Create(0u, t5, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), t6, t2, ebp, ebx, edi, edx, esi, ebp, ebx, edi, esi, (pnx_esp - 0x18u), t4, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (76)) == 0u)
    {
        ecx = t7;
        edx = t8;
        edi = t2;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (76));
        ecx = t7;
        edx = t8;
        edi = t2;
E_102b615b:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x14eu));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103c2074u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x1cu;
        sqMemFree(eax, 0x103c2074u, 0x14eu, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        ecx = t9;
        edx = t10;
    }
E_102b616e:
    t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
    arg_0x4 = (uint32_t)(0u);
    if ((int32_t)t11 <= 0) goto L_102b6257;
E_102b617d:
    eax = edi + 8u;
    ebp = 0u;
L_102b6180: ;
E_102b6180:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) == xi_ld32(XI_PTR(unsigned char *, eax) + (0)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (-8));
        goto L_102b61a3;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (-8));
    ebx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    edi = xi_ld32(XI_PTR(unsigned char *, eax) + (-4));
E_102b618f:
    if (edi == ebx) goto L_102b61a3;
E_102b6193:
    if (edx != edi) goto L_102b619b;
E_102b6197:
    if (ecx == ebx) goto L_102b61a3;
L_102b619b: ;
E_102b619b:
    if (edi != ecx) goto L_102b61b3;
E_102b619f:
    if (edx != ebx) goto L_102b61b3;
L_102b61a3: ;
E_102b61a3:
    t12 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, eax) + (-8), (uint32_t)(0xffffffffu));
    arg_0x4 = (uint32_t)(t12 + 1u);
L_102b61b3: ;
E_102b61b3:
    if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)))
    {
        eax = eax + 0x10u;
        ebp = ebp + 1u;
        goto L_102b6180;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
E_102b61be:
    if (arg_0x4 == 0u) goto L_102b6253;
    eax = arg_0x4;
E_102b61ca:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x16bu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103c2074u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    t13 = ecx * 4u - eax * 4u;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t13));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t14 = (SqMem_AllocZeroed(t13, 4u, 0x103c2074u, 0x16bu, ebp, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t15 = (*out_edx);
    t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
    arg_0x4 = (uint32_t)(t14);
    if ((int32_t)t16 <= 0)
    {
        edx = t15;
        ebp = t13;
        edi = ecx - eax;
        ecx = t16;
    }
    else
    {
        ebp = t13;
        edi = ecx - eax;
        eax = t14;
E_102b61f7:
        ecx = xi_ld32(pnx_sp0 + (-12)) + 8u;
        ebx = 0u;
L_102b61fe: ;
E_102b61fe:
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (-8)) != 0xffffffffu)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (-8));
E_102b6206:
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(edx));
            t17 = xi_ld32(XI_PTR(unsigned char *, ecx) + (-4));
            xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t17));
            xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
            t18 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
            xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(t18));
            eax = eax + 0x10u;
        }
E_102b6222:
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)))
        {
            ecx = ecx + 0x10u;
            ebx = ebx + 1u;
            goto L_102b61fe;
        }
        ecx = ecx + 0x10u;
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
    }
E_102b622d:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x175u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103c2074u));
    t19 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t19));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    sqMemFree(t19, 0x103c2074u, 0x175u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    t21 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(ebp));
    xi_st32(XI_PTR(unsigned char *, esi) + (68), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, esi) + (76), (uint32_t)(t21));
    ecx = t21;
    edx = t20;
L_102b625a: ;
E_102b625a:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (52)) == 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-24));
        edi = xi_ld32(pnx_sp0 + (-28));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
        ebx = xi_ld32(pnx_sp0 + (-24));
        edi = xi_ld32(pnx_sp0 + (-28));
E_102b6263:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (88)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (88));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (88));
E_102b626a:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x14u;
            (sqshQuadMeshCalcVertexNormals(XI_CAST(unsigned char *, (*out_ecx)), esi, edi, edx, esi, (pnx_esp - 0x8u), esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t22 = (*out_ecx);
            t23 = (*out_edx);
            ecx = t22;
            edx = t23;
        }
    }
E_102b6273:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (80)) == 0u) goto L_102b62af;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (80));
E_102b627a:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    pnx_esp = pnx_sp0_src - 0x14u;
    (sqshQuadMeshCalcFaceNormals(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, ebx, edi, edx, esi, ebp, ebx, edi, esi, (pnx_esp - 0x8u), esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return;
L_102b6253: ;
E_102b6253:
    edi = xi_ld32(pnx_sp0 + (-12));
L_102b6257: ;
E_102b6257:
    xi_st32(XI_PTR(unsigned char *, esi) + (76), (uint32_t)(edi));
    goto L_102b625a;
L_102b6289: ;
E_102b6289:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x13fu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c2074u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t24 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103c2024u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103beaa4u));
    pnx_esp = pnx_sp0_src - 0x20u;
    sq_debug_printf(0x103beaa4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    ebx = in_ebx;
    edi = in_edi;
L_102b62af: ;
E_102b62af:
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return;
}
