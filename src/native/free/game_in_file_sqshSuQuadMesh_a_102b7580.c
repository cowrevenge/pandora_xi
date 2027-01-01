/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b7580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshSuQuadMesh_a_102b7580.h"
#include "sqVtxAllocateField_102a99a0.h"
#include "SqBounds_Copy_1028d9e0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "game_in_file_sqshSuQuadMesh_a_inner_step_102b7840.h"
#include "game_in_file_sqshSuQuadMesh_a_inner_step_a_102b7320.h"
#include "game_in_file_sqshSuQuadMesh_a_shared_step_102a9a50.h"
#include "sqMemFree_10276110.h"
#include "sqVtxDuplicate_102a9600.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_g_102bc540.h"

void game_in_file_sqshSuQuadMesh_a(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_c;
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
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102b75c3u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102b75c3;
    case 0x102b75c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102b75c9;
    case 0x102b75d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102b75d1;
    case 0x102b75e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102b75e7;
    case 0x102b7602u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102b7602;
    case 0x102b7606u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102b7606;
    case 0x102b7653u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b7653;
    case 0x102b7660u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b7660;
    case 0x102b7693u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b7693;
    case 0x102b769bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b769b;
    case 0x102b769fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b769f;
    case 0x102b76aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b76ae;
    case 0x102b76b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b76b7;
    case 0x102b76e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b76e0;
    case 0x102b76f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b76f0;
    case 0x102b76f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b76f4;
    case 0x102b770cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102b770c;
    case 0x102b7714u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102b7714;
    case 0x102b7732u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102b7732;
    case 0x102b7737u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102b7737;
    case 0x102b773du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102b773d;
    case 0x102b773fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102b773f;
    case 0x102b7743u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102b7743;
    case 0x102b7751u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102b7751;
    case 0x102b7765u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102b7765;
    case 0x102b777au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b777a;
    case 0x102b7786u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b7786;
    case 0x102b7791u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b7791;
    case 0x102b7794u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b7794;
    case 0x102b7797u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b7797;
    case 0x102b77a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102b77a0;
    case 0x102b77a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102b77a9;
    case 0x102b77acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102b77ac;
    case 0x102b77afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102b77af;
    case 0x102b77b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102b77b8;
    case 0x102b77c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102b77c1;
    case 0x102b77cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102b77ca;
    case 0x102b77d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b77d3;
    case 0x102b77dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102b77dc;
    case 0x102b77e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102b77e3;
    case 0x102b77fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102b77fc;
    case 0x102b7805u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102b7805;
    case 0x102b7807u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102b7807;
    case 0x102b7821u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102b7821;
    default: break;
    }

    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 0x34u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t2 = arg_0x8;
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi)); t3 = sqVtxDuplicate(XI_CAST(unsigned char *, (*out_ecx)), t1, (*out_eax), (*out_edx), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
    t6 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t6 + 0x34u), (uint32_t)(t3));
    *out_ecx = t4;
    *out_edx = t5;
    t7 = game_in_file_sqshSuQuadMesh_a_shared_step(0u, t3, (*out_eax), (*out_ecx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t3));
    xi_st32(XI_PTR(unsigned char *, t6 + 0x44u), (uint32_t)(t7));
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); (sqVtxAllocateField(t3, t7, 1u, (*out_edi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t10 = xi_ld32(XI_PTR(unsigned char *, t6 + 0x48u));
    arg_0x8 = 0u;
    if ((int32_t)t10 <= 0)
    {
        eax = 0u;
        ebx = t2;
        ebp = t6;
        esi = t3;
    }
    else
    {
        ebx = t2;
        ebp = t6;
    E_102b75c3: ;
        arg_0x4 = 0u;
        eax = 0u;
        ecx = 0u;
L_102b75c9: ;
    E_102b75c9: ;
        eax = eax << 4u;
        edx = 4u;
L_102b75d1: ;
    E_102b75d1: ;
        t11 = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ebx + 0x4cu))));
        xi_st32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebp + 0x4cu))), (uint32_t)(t11));
        if (edx != 1u)
        {
            eax = eax + 4u;
            ecx = ecx + 4u;
            edx = edx - 1u;
            goto L_102b75d1;
        }
    E_102b75e7: ;
        t12 = arg_0x8 + 1u;
        t13 = arg_0x4;
        t14 = arg_0x8;
        t15 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x48u));
        arg_0x8 = t12;
        arg_0x4 = t13 + 0x28u;
        if ((int32_t)(t14 + 1u) < (int32_t)t15)
        {
            eax = t12;
            ecx = t13 + 0x28u;
            goto L_102b75c9;
        }
        eax = t12;
    E_102b7602: ;
        esi = xi_ld32(pnx_sp0 + (-20));
    }
    E_102b7606: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx + 0x14u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp + 0x14u));
    *out_ecx = ebx + 0x14u;
    *out_edx = ebp + 0x14u;
    { pnx_callee_eax = (*out_eax); (SqBounds_Copy(ebp + 0x14u, ebx + 0x14u, &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x234u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103c2194u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x18u));
    t18 = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t18));
    *out_eax = t18;
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); pnx_callee_eax = (*out_eax); t19 = (SqMem_AllocZeroed(t18, 0x18u, 0x103c2194u, 0x234u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t20 = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
    arg_0x4 = t19;
    edi = t19;
    eax = 0u;
    ecx = t20 * 0x18u >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t20 * 0x18u & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp + 0x48u)) <= 0)
    {
        edx = t20 * 0x18u;
        goto L_102b769f;
    }
    edi = 0u;
L_102b7653: ;
    E_102b7653: ;
    arg_0x8 = 4u;
    edx = edi << 4u;
L_102b7660: ;
    E_102b7660: ;
    t21 = arg_0x4;
    t22 = xi_ld32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, ebx + 0x4cu))));
    xi_st32(XI_PTR(unsigned char *, t21 + t22 * 0x18u + xi_ld32(XI_PTR(unsigned char *, t21 + t22 * 0x18u)) * 4u + 4u), (uint32_t)(edi));
    t23 = xi_ld32(XI_PTR(unsigned char *, t21 + t22 * 0x18u)) + 1u;
    t24 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, t21 + t22 * 0x18u), (uint32_t)(t23));
    arg_0x8 = t24 - 1u;
    if (t24 != 1u)
    {
        edx = edx + 4u;
        goto L_102b7660;
    }
    edx = edx + 4u;
    E_102b7693: ;
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp + 0x48u)))
    {
        edi = edi + 1u;
        goto L_102b7653;
    }
    E_102b769b: ;
    esi = xi_ld32(pnx_sp0 + (-20));
L_102b769f: ;
    E_102b769f: ;
    t25 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x48u));
    arg_0x8 = 0u;
    if ((int32_t)t25 <= 0) goto L_102b76f4;
L_102b76ae: ;
    E_102b76ae: ;
    esi = 0u;
    edi = arg_0x8 << 4u;
L_102b76b7: ;
    E_102b76b7: ;
    t26 = arg_0x4 + xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, ebx + 0x4cu)))) * 0x18u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    t27 = arg_0x8;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebp));
    *out_edx = t27;
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); game_in_file_sqshSuQuadMesh_a_inner_step(t26, t27, esi, (pnx_sp0_src - 0x38u), ebp); }
    t28 = (*out_edx);
    if ((int32_t)(esi + 1u) < 4)
    {
        esi = esi + 1u;
        edi = edi + 4u;
        goto L_102b76b7;
    }
    edx = t28;
    E_102b76e0: ;
    t29 = arg_0x8 + 1u;
    t30 = arg_0x8;
    t31 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x48u));
    arg_0x8 = t29;
    if ((int32_t)(t30 + 1u) < (int32_t)t31) goto L_102b76ae;
    E_102b76f0: ;
    esi = xi_ld32(pnx_sp0 + (-20));
L_102b76f4: ;
    E_102b76f4: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20)) + 0x14u)) <= 0)
    {
        ecx = xi_ld32(pnx_sp0 + (-20));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebp + 0x44u)) * 4u + 0x54u));
    E_102b770c: ;
        t32 = arg_0x4;
        arg_0x8 = t32;
        edi = 0u;
L_102b7714: ;
    E_102b7714: ;
        t33 = arg_0x8;
        xi_st32(XI_PTR(unsigned char *, edi * 4u + esi), (uint32_t)(0u));
        t34 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x4cu));
        xi_st8(pnx_sp0 + (-4), (uint8_t)(0xffu));
        eax = 0u;
        ebx = t34 + xi_ld32(XI_PTR(unsigned char *, t33 + 4u)) * 0x28u;
L_102b7732: ;
    E_102b7732: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax * 4u + ebx)) == edi) goto L_102b773f;
    E_102b7737: ;
        if ((int32_t)(eax + 1u) < 4)
        {
            eax = eax + 1u;
            goto L_102b7732;
        }
    E_102b773d: ;
L_102b7743: ;
    E_102b7743: ;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(ebx));
        t35 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t35));
        eax = ebx;
        loc_10 = ebx;
        loc_c = t35;
L_102b7751: ;
    E_102b7751: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, 0x103c7b80u + (uint32_t)(int8_t)loc_c * 4u)) * 4u + 0x10u)) == 0u) goto L_102b77a0;
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x103c7b80u + (uint32_t)(int8_t)loc_c * 4u));
    E_102b7765: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        *out_ecx = ecx;
        sqshQuadMeshCalcVertexIndices_logic_small_g((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_esi), (*out_esi), &pnx_callee_esi);
        t36 = (*out_ecx);
        t37 = (*out_edx);
        if (ebx != xi_ld32(pnx_sp0 + (-16)))
        {
            eax = xi_ld32(pnx_sp0 + (-16));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            goto L_102b7751;
        }
        eax = xi_ld32(pnx_sp0 + (-16));
        ecx = t36;
        edx = t37;
    E_102b777a: ;
        if (xi_ld8(pnx_sp0 + (-4)) != xi_ld8(pnx_sp0 + (-12)))
        {
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            goto L_102b7751;
        }
        edx = (edx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-12));
    E_102b7786: ;
        if (xi_ld32(XI_PTR(unsigned char *, arg_0x8)) == 3u) goto L_102b77dc;
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x8)) - 3u;
    E_102b7791: ;
        if (eax == 1u) goto L_102b77d3;
        eax = eax - 1u;
    E_102b7794: ;
        if (eax == 1u) goto L_102b77dc;
    E_102b7797: ;
        xi_st32(XI_PTR(unsigned char *, edi * 4u + esi), (uint32_t)(0u));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
L_102b77e3: ;
    E_102b77e3: ;
        t38 = arg_0x8 + 0x18u;
        arg_0x8 = t38;
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20)) + 0x14u)))
        {
            edi = edi + 1u;
            goto L_102b7714;
        }
        ecx = xi_ld32(pnx_sp0 + (-20));
    }
    E_102b77fc: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp + 0x48u)) > 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x48u));
    E_102b7805: ;
        esi = 0u;
        edi = 0u;
L_102b7807: ;
    E_102b7807: ;
        t39 = edi + xi_ld32(XI_PTR(unsigned char *, ebp + 0x4cu));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t39));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp));
        *out_edx = t39;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10)); pnx_callee_eax = (*out_eax); (game_in_file_sqshSuQuadMesh_a_inner_step_a(0u, XI_CAST(unsigned char *, ecx), ebp, t39, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t40 = (*out_ecx);
        t41 = (*out_edx);
        if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp + 0x48u)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x48u));
            ecx = t40;
            esi = esi + 1u;
            edi = edi + 0x28u;
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            goto L_102b7807;
        }
        ecx = t40;
        edx = t41;
    }
    E_102b7821: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x288u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103c2194u));
    t42 = arg_0x4;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t42));
    sqMemFree(t42, 0x103c2194u, 0x288u, in_df, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    return;
L_102b773f: ;
    E_102b773f: ;
    xi_st8(pnx_sp0 + (-4), (uint8_t)((uint8_t)eax));
    goto L_102b7743;
L_102b77a0: ;
    E_102b77a0: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x8)) == 1u)
    {
        edx = arg_0x8;
    E_102b77ca: ;
        xi_st32(XI_PTR(unsigned char *, edi * 4u + esi), (uint32_t)(5u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x8)) - 1u;
        edx = arg_0x8;
    E_102b77a9: ;
        if (eax == 1u)
        {
    E_102b77c1: ;
            xi_st32(XI_PTR(unsigned char *, edi * 4u + esi), (uint32_t)(3u));
        }
        else
        {
            eax = eax - 1u;
    E_102b77ac: ;
            if (eax == 1u)
            {
    E_102b77b8: ;
                xi_st32(XI_PTR(unsigned char *, edi * 4u + esi), (uint32_t)(4u));
            }
            else
            {
    E_102b77af: ;
                xi_st32(XI_PTR(unsigned char *, edi * 4u + esi), (uint32_t)(0u));
            }
        }
    }
    goto L_102b77e3;
L_102b77d3: ;
    E_102b77d3: ;
    xi_st32(XI_PTR(unsigned char *, edi * 4u + esi), (uint32_t)(1u));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_102b77e3;
L_102b77dc: ;
    E_102b77dc: ;
    xi_st32(XI_PTR(unsigned char *, edi * 4u + esi), (uint32_t)(2u));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_102b77e3;
    return;
}
