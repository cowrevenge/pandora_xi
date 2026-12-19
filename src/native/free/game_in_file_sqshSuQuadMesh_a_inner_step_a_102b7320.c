/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b7320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshSuQuadMesh_a_inner_step_a_102b7320.h"
#include "game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_a_102b74a0.h"
#include "game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_b_102b7470.h"

void game_in_file_sqshSuQuadMesh_a_inner_step_a(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x102b733cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b733c;
    case 0x102b7343u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b7343;
    case 0x102b7355u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; goto E_102b7355;
    case 0x102b7368u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; goto E_102b7368;
    case 0x102b737eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; goto E_102b737e;
    case 0x102b7392u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; goto E_102b7392;
    case 0x102b739eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; goto E_102b739e;
    case 0x102b73a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; goto E_102b73a3;
    case 0x102b73b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; goto E_102b73b3;
    case 0x102b73bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; goto E_102b73bc;
    case 0x102b73d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; goto E_102b73d4;
    case 0x102b73d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; goto E_102b73d9;
    case 0x102b73deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; goto E_102b73de;
    case 0x102b73e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; goto E_102b73e7;
    case 0x102b73f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; goto E_102b73f4;
    case 0x102b7401u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; goto E_102b7401;
    case 0x102b741eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102b741e;
    case 0x102b7422u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102b7422;
    case 0x102b742du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102b742d;
    default: break;
    }
E_102b7320:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(XI_PTR(unsigned char *, arg2) + (36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edi = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
E_102b733c:
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
        edi = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (68)) * 4u + 0x54u));
    }
E_102b7343:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-12)));
    t1 = pnx_gcall(0x102b7440u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        ecx = t2;
        edx = t3;
E_102b7401:
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t9 = game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_a(0u, edi, arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), eax, &pnx_callee_esi);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        t12 = ((uint8_t)t9 != 0u) + 1u;
        xi_st32(XI_PTR(unsigned char *, arg2) + (36), (uint32_t)(t12));
        eax = xi_ld32(pnx_sp0 + (-4));
        ecx = t10;
        edx = t11;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
    else
    {
        eax = t1;
        ecx = t2;
E_102b7355:
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t4 = game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_b(edi, arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)));
        t5 = (*out_edx);
        if ((uint8_t)t4 == 0u)
        {
            edx = t5;
E_102b73d4:
            eax = 0u;
            ecx = arg2 + 0x10u;
L_102b73d9: ;
E_102b73d9:
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) == 0u) goto L_102b73f4;
E_102b73de:
            if ((int32_t)(eax + 1u) < 4)
            {
                eax = eax + 1u;
                ecx = ecx + 4u;
                goto L_102b73d9;
            }
            ecx = ecx + 4u;
E_102b73e7:
            t8 = xi_ld32(pnx_sp0 + (-4));
            xi_st32(XI_PTR(unsigned char *, arg2) + (36), (uint32_t)(3u));
            eax = t8;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
        }
        else
        {
E_102b7368:
            if (xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, arg2 + xi_ld32(XI_PTR(unsigned char *, 0x103c7b60u + xi_ld32(pnx_sp0 + (-4)) * 4u)) * 4u)) * 4u)) == 3u)
            {
                eax = xi_ld32(pnx_sp0 + (-4));
                goto L_102b73a3;
            }
            eax = xi_ld32(pnx_sp0 + (-4));
            ecx = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, arg2 + xi_ld32(XI_PTR(unsigned char *, 0x103c7b60u + xi_ld32(pnx_sp0 + (-4)) * 4u)) * 4u)) * 4u));
E_102b737e:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
            if (xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, arg2 + xi_ld32(XI_PTR(unsigned char *, 0x103c7b80u + eax * 4u)) * 4u)) * 4u)) != 3u) goto L_102b739e;
            edx = xi_ld32(XI_PTR(unsigned char *, arg2 + xi_ld32(XI_PTR(unsigned char *, 0x103c7b80u + eax * 4u)) * 4u));
E_102b7392:
            xi_st32(XI_PTR(unsigned char *, arg2) + (36), (uint32_t)(5u));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
        }
    }
L_102b741e: ;
E_102b741e:
    if (eax != 0u)
    {
E_102b7422:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall(0x102b74d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(eax));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
E_102b742d:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = in_ebp;
    return;
L_102b739e: ;
E_102b739e:
    if (ecx != 3u) goto L_102b73bc;
L_102b73a3: ;
E_102b73a3:
    if (xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, arg2 + xi_ld32(XI_PTR(unsigned char *, 0x103c7b80u + eax * 4u)) * 4u)) * 4u)) == 3u) goto L_102b73bc;
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x103c7b80u + eax * 4u));
    edx = xi_ld32(XI_PTR(unsigned char *, arg2 + xi_ld32(XI_PTR(unsigned char *, 0x103c7b80u + eax * 4u)) * 4u));
E_102b73b3:
    xi_st32(XI_PTR(unsigned char *, arg2) + (36), (uint32_t)(6u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    goto L_102b741e;
L_102b73bc: ;
E_102b73bc:
    t6 = (-(xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, arg2 + eax * 4u)) * 4u)) != 4u) & 3u) + 4u;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg2 + eax * 4u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (36), (uint32_t)(t6));
    ecx = t7;
    edx = t6;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    goto L_102b741e;
L_102b73f4: ;
E_102b73f4:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, arg2) + (36), (uint32_t)(3u));
    loc_4 = eax;
    goto L_102b741e;
}
