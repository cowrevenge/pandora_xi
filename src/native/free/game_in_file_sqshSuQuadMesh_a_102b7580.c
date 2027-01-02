/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b7580 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "game_in_file_sqshSuQuadMesh_a_102b7580.h"
#include "SqBounds_Copy_1028d9e0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "game_in_file_sqshSuQuadMesh_a_inner_step_102b7840.h"
#include "game_in_file_sqshSuQuadMesh_a_inner_step_a_102b7320.h"
#include "game_in_file_sqshSuQuadMesh_a_shared_step_102a9a50.h"
#include "sqMemFree_10276110.h"
#include "sqVtxAllocateField_102a99a0.h"
#include "sqVtxDuplicate_102a9600.h"
#include "sqshQuadMeshCalcVertexIndices_logic_small_g_102bc540.h"

void game_in_file_sqshSuQuadMesh_a(uint32_t pnx_entry, void *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_102b7580_8 *machine_ebp, struct o_102b7580_9 *machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_102b7580_11 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n23360 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_102b7580_11 *l_14;
    struct o_n23360 l_10;
    struct o_100669d0_v1636 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    struct o_102b7580_v395 *t19;
    struct o_102b7580_14 *t2;
    uintptr_t t20;
    struct o_102b7580_t32 *t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_102a9600_v16 *t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_102b7580_t32 *t32;
    struct o_102b7580_v467 *t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_102b7580_v467 *t38;
    uintptr_t t39;
    uintptr_t t4;
    void *t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t5;
    struct o_102b7580_13 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102b75c3;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102b75c9;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102b75d1;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102b75e7;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102b7602;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102b7606;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b7653;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b7660;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b7693;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b769b;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b769f;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b76ae;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b76b7;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b76e0;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b76f0;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b76f4;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            goto E_102b770c;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10.f_0;
            loc_c = ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4;
            goto E_102b7714;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10.f_0;
            loc_c = ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4;
            goto E_102b7732;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10.f_0;
            loc_c = ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4;
            goto E_102b7737;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10.f_0;
            loc_c = ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4;
            goto E_102b773d;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10.f_0;
            loc_c = ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4;
            goto E_102b773f;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10.f_0;
            loc_c = ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4;
            goto E_102b7743;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10.f_0;
            loc_c = ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4;
            goto E_102b7751;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10.f_0;
            loc_c = ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4;
            goto E_102b7765;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b777a;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b7786;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b7791;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b7794;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b7797;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10.f_0;
            loc_c = ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4;
            goto E_102b77a0;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10.f_0;
            loc_c = ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4;
            goto E_102b77a9;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10.f_0;
            loc_c = ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4;
            goto E_102b77ac;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10.f_0;
            loc_c = ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4;
            goto E_102b77af;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10.f_0;
            loc_c = ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4;
            goto E_102b77b8;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10.f_0;
            loc_c = ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4;
            goto E_102b77c1;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10.f_0;
            loc_c = ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4;
            goto E_102b77ca;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b77d3;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102b77dc;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10.f_0;
            loc_c = ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4;
            goto E_102b77e3;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10.f_0;
            loc_c = ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4;
            goto E_102b77fc;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10.f_0;
            loc_c = ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4;
            goto E_102b7805;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10.f_0;
            loc_c = ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4;
            goto E_102b7807;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10.f_0;
            loc_c = ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4;
            goto E_102b7821;
        default:
            break;
    }
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    t1 = ((struct o_102b7580_14 *)arg_0x8)->f_34;
    l_28.f_0 = t1;
    *out_eax = t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = ((struct o_102b7580_14 *)arg_0x8);
    {
        l_24.f_0 = in_edi;
        l_20.f_0 = in_esi;
        t3 = (XI_AT(-44) sqVtxDuplicate(((void *)(*out_ecx)), (struct o_102a9600_1 *)t1, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    l_2c.f_0 = (uintptr_t)t3;
    l_14 = (struct o_102b7580_11 *)t3;
    t6 = ((struct o_102b7580_13 *)arg_0x4);
    *(struct o_102b7320_12 **)((unsigned char *)t6 + XI_BY(0x34, 0x68)) = (struct o_102b7320_12 *)t3;
    *out_ecx = t4;
    *out_edx = t5;
    t7 = game_in_file_sqshSuQuadMesh_a_shared_step(0u, (uintptr_t)t3, (*out_eax), (struct o_10001520_v178 *)(*out_ecx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    l_30.f_0 = 1u;
    l_34.f_0 = t7;
    l_38.f_0 = (uintptr_t)t3;
    *(uintptr_t *)((unsigned char *)t6 + XI_BY(0x44, 0x88)) = t7;
    {
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-60) sqVtxAllocateField((struct o_102a99a0_0 *)t3, t7, 1u, (*out_edi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t10 = *(uintptr_t *)((unsigned char *)t6 + XI_BY(0x48, 0x90));
    arg_0x8 = 0u;
    if (((int32_t)t10) <= 0)
    {
        eax = 0u;
        ebx = (uintptr_t)t2;
        ebp = (uintptr_t)t6;
        esi = (uintptr_t)t3;
    }
    else
    {
        ebx = (uintptr_t)t2;
        ebp = (uintptr_t)t6;
    E_102b75c3:;
        arg_0x4 = 0u;
        eax = 0u;
        ecx = 0u;
    L_102b75c9:;
    E_102b75c9:;
        eax = (uint32_t)eax << 4u;
        edx = 4u;
    L_102b75d1:;
    E_102b75d1:;
        t11 = *(uint32_t *)(eax + ((struct o_102b7580_v352 *)ebx)->f_4c);
        *(uint32_t *)(ecx + ((struct o_102b7580_v354 *)ebp)->f_4c) = t11;
        if (edx != 1u)
        {
            eax = (uint32_t)eax + 4u;
            ecx = (uint32_t)ecx + 4u;
            edx = (uint32_t)edx - 1u;
            goto L_102b75d1;
        }
    E_102b75e7:;
        t12 = (uint32_t)arg_0x8 + 1u;
        t13 = arg_0x4;
        t14 = arg_0x8;
        t15 = ((struct o_102b7580_v354 *)ebp)->f_48;
        arg_0x8 = t12;
        arg_0x4 = (uint32_t)t13 + 0x28u;
        if (((int32_t)((uint32_t)t14 + 1u)) < ((int32_t)t15))
        {
            eax = t12;
            ecx = (uint32_t)t13 + 0x28u;
            goto L_102b75c9;
        }
        eax = t12;
    E_102b7602:;
        esi = (uintptr_t)l_14;
    }
E_102b7606:;
    l_28.f_0 = (uint32_t)((uint32_t)ebx + 0x14u);
    l_2c.f_0 = (uintptr_t)(&((struct o_102b7580_v372 *)ebp)->a_0[0].a_0[0].f_14);
    *out_ecx = (uint32_t)ebx + 0x14u;
    *out_edx = (uintptr_t)(&((struct o_102b7580_v372 *)ebp)->a_0[0].a_0[0].f_14);
    {
        pnx_callee_eax = (*out_eax);
        (SqBounds_Copy((uintptr_t)(&((struct o_102b7580_v372 *)ebp)->a_0[0].a_0[0].f_14), (uint32_t)ebx + 0x14u, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t16 = (uint32_t)(*out_ecx);
    t17 = (uint32_t)(*out_edx);
    l_30.f_0 = 0x234u;
    l_34.f_0 = (uintptr_t)(&g_103c2194);
    l_38.f_0 = 0x18u;
    t18 = ((struct o_102b7580_v383 *)esi)->f_14;
    l_3c.f_0 = t18;
    *out_eax = t18;
    {
        l_2c.f_0 = l_2c.f_0;
        pnx_callee_eax = (*out_eax);
        t19 = ((XI_AT(-64) SqMem_AllocZeroed(t18, 0x18u, (uintptr_t)(&g_103c2194), 0x234u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_102b7580_v395 *)pnx_callee_eax));
    }
    t20 = ((struct o_102b7580_v383 *)esi)->f_14;
    arg_0x4 = (uintptr_t)t19;
    edi = (uintptr_t)t19;
    eax = 0u;
    ecx = ((uint32_t)t20 * 0x18u) >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_102b6d00_v2 *)edi)->a_0[0].a_0[0].f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = ((uint32_t)t20 * 0x18u) & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_102b7580_v408 *)edi)->a_0[0].a_0[0].f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    if (((int32_t)((struct o_102b7580_v372 *)ebp)->f_48) <= 0)
    {
        edx = (uint32_t)t20 * 0x18u;
        goto L_102b769f;
    }
    edi = 0u;
L_102b7653:;
E_102b7653:;
    arg_0x8 = 4u;
    edx = ((uint32_t)edi) << 4u;
L_102b7660:;
E_102b7660:;
    t21 = ((struct o_102b7580_t32 *)arg_0x4);
    t22 = *(uint32_t *)(edx + ((struct o_102b7580_v352 *)ebx)->f_4c);
    *(struct o_102b7320_12 **)((unsigned char *)t21 + XI_BY(0x4, 0x8) + ((int32_t)t22) * XI_BY(24, 48) + ((int32_t)(t21->a_0[(int32_t)t22].a_0[0].f_0_4)) * XI_BY(4, 8)) = (struct o_102b7320_12 *)XI_NARROW((uint32_t)edi);
    t23 = t21->a_0[(int32_t)t22].a_0[0].f_0_4 + 1u;
    t24 = arg_0x8;
    t21->a_0[(int32_t)t22].a_0[0].f_0_4 = t23;
    arg_0x8 = (uint32_t)t24 - 1u;
    if (t24 != 1u)
    {
        edx = (uint32_t)edx + 4u;
        goto L_102b7660;
    }
    edx = (uint32_t)edx + 4u;
E_102b7693:;
    if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)((struct o_102b7580_v372 *)ebp)->f_48))
    {
        edi = ((uint32_t)edi) + 1u;
        goto L_102b7653;
    }
E_102b769b:;
    esi = (uintptr_t)l_14;
L_102b769f:;
E_102b769f:;
    t25 = ((struct o_102b7580_v372 *)ebp)->f_48;
    arg_0x8 = 0u;
    if (((int32_t)t25) <= 0)
    {
        goto L_102b76f4;
    }
L_102b76ae:;
E_102b76ae:;
    esi = 0u;
    edi = (uint32_t)arg_0x8 << 4u;
L_102b76b7:;
E_102b76b7:;
    t26 = (uintptr_t)(&((struct o_102b7580_t32 *)arg_0x4)->a_0[(int32_t)(*(uint32_t *)(edi + ((struct o_102b7580_v352 *)ebx)->f_4c))]);
    l_28.f_0 = t26;
    l_2c.f_0 = esi;
    t27 = arg_0x8;
    l_30.f_0 = t27;
    l_34.f_0 = (uintptr_t)((struct o_102b7580_v447 *)ebp);
    *out_edx = t27;
    {
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14 = l_14;
        l_10.f_0 = l_10.f_0;
        ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4 = ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4;
        *((uintptr_t *)&l_10.p_8) = *((uintptr_t *)&l_10.p_8);
        game_in_file_sqshSuQuadMesh_a_inner_step((struct o_102b7840_0 *)t26, t27, esi, (uintptr_t)((struct o_102b7580_v447 *)ebp));
    }
    t28 = (*out_edx);
    if (((int32_t)((uint32_t)esi + 1u)) < 4)
    {
        esi = (uint32_t)esi + 1u;
        edi = (uint32_t)edi + 4u;
        goto L_102b76b7;
    }
    edx = t28;
E_102b76e0:;
    t29 = (uint32_t)arg_0x8 + 1u;
    t30 = arg_0x8;
    t31 = ((struct o_102b7580_v447 *)ebp)->f_48;
    arg_0x8 = t29;
    if (((int32_t)((uint32_t)t30 + 1u)) < ((int32_t)t31))
    {
        goto L_102b76ae;
    }
E_102b76f0:;
    esi = (uintptr_t)l_14;
L_102b76f4:;
E_102b76f4:;
    if (((int32_t)l_14->f_14) <= 0)
    {
        ecx = (uintptr_t)l_14;
        loc_10 = (uintptr_t)l_10.f_0;
    }
    else
    {
        esi = (uintptr_t)((struct o_102b7580_v464 *)esi)->a_54[(int32_t)((uint32_t)((struct o_102b7580_v465 *)ebp)->a_0[2].a_0[0].f_14)].f_0;
    E_102b770c:;
        t32 = ((struct o_102b7580_t32 *)arg_0x4);
        arg_0x8 = (uintptr_t)t32;
        edi = 0u;
    L_102b7714:;
    E_102b7714:;
        t33 = ((struct o_102b7580_v467 *)arg_0x8);
        ((uint32_t *)esi)[(int32_t)((uint32_t)edi)] = 0u;
        t34 = ((struct o_102b7580_v470 *)ebp)->f_4c;
        l_4.f_0_1 = (uint8_t)0xffu;
        eax = 0u;
        ebx = (uint32_t)t34 + (t33->f_4 * 0x28u);
    L_102b7732:;
    E_102b7732:;
        if (*(uintptr_t *)((unsigned char *)((struct o_102b7580_v474 *)ebx) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)) == (uint32_t)edi)
        {
            goto L_102b773f;
        }
    E_102b7737:;
        if (((int32_t)((uint32_t)eax + 1u)) < 4)
        {
            eax = (uint32_t)eax + 1u;
            goto L_102b7732;
        }
    E_102b773d:;
    L_102b7743:;
    E_102b7743:;
        l_10.f_0 = (struct o_n23358 *)((struct o_102b7580_v478 *)ebx);
        t35 = l_4.f_0_4;
        ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4 = t35;
        eax = (uintptr_t)((struct o_102b7580_v478 *)ebx);
        loc_10 = (uintptr_t)((struct o_102b7580_v478 *)ebx);
        loc_c = t35;
    L_102b7751:;
    E_102b7751:;
        if ((*(uintptr_t *)((unsigned char *)((struct o_102b7580_v483 *)eax) + XI_BY(0x10, 0x20) + ((int32_t)(g_103c7b80.a_0[(int32_t)((uint32_t)((int8_t)loc_c))].f_0_4)) * XI_BY(4, 8))) == 0)
        {
            goto L_102b77a0;
        }
        ecx = g_103c7b80.a_0[(int32_t)((uint32_t)((int8_t)loc_c))].f_0_4;
    E_102b7765:;
        l_28.f_0 = (uintptr_t)(&l_10);
        *out_ecx = ecx;
        sqshQuadMeshCalcVertexIndices_logic_small_g((struct o_102bc520_2 *)(&l_10), (*out_esi), (*out_esi), &pnx_callee_esi);
        t36 = (*out_ecx);
        t37 = (*out_edx);
        if (ebx != (uintptr_t)l_10.f_0)
        {
            eax = (uintptr_t)l_10.f_0;
            loc_10 = (uintptr_t)l_10.f_0;
            loc_c = ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4;
            goto L_102b7751;
        }
        eax = (uintptr_t)l_10.f_0;
        ecx = t36;
        edx = t37;
    E_102b777a:;
        if (l_4.f_0_1 != ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_1)
        {
            loc_10 = (uintptr_t)l_10.f_0;
            loc_c = ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_4;
            goto L_102b7751;
        }
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100be760_v2696 *)&l_10.p_4)->f_0_1;
    E_102b7786:;
        if (((struct o_102b7580_v467 *)arg_0x8)->f_0_4 == 3u)
        {
            goto L_102b77dc;
        }
        eax = ((struct o_102b7580_v467 *)arg_0x8)->f_0_4 - 3u;
    E_102b7791:;
        if (eax == 1u)
        {
            goto L_102b77d3;
        }
        eax = (uint32_t)eax - 1u;
    E_102b7794:;
        if (eax == 1u)
        {
            goto L_102b77dc;
        }
    E_102b7797:;
        ((uint32_t *)esi)[(int32_t)((uint32_t)edi)] = 0u;
        loc_10 = (uintptr_t)l_10.f_0;
    L_102b77e3:;
    E_102b77e3:;
        t38 = (((struct o_102b7580_v467 *)arg_0x8) + (1));
        arg_0x8 = (uintptr_t)t38;
        if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)l_14->f_14))
        {
            edi = ((uint32_t)edi) + 1u;
            goto L_102b7714;
        }
        ecx = (uintptr_t)l_14;
    }
E_102b77fc:;
    if (((int32_t)((struct o_102b7580_v372 *)ebp)->f_48) > 0)
    {
        eax = ((struct o_102b7580_v372 *)ebp)->f_48;
    E_102b7805:;
        esi = 0u;
        edi = 0u;
    L_102b7807:;
    E_102b7807:;
        t39 = ((uint32_t)edi) + (uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_102b7580_v510 *)ebp) + XI_BY(0x4c, 0x98)));
        l_28.f_0 = t39;
        l_2c.f_0 = (uintptr_t)((struct o_102b7580_v510 *)ebp);
        *out_edx = t39;
        {
            l_24.f_0 = l_24.f_0;
            l_20.f_0 = l_20.f_0;
            l_1c.f_0 = l_1c.f_0;
            l_18.f_0 = l_18.f_0;
            l_14 = l_14;
            l_10.f_0 = (struct o_n23358 *)loc_10;
            pnx_callee_eax = (uintptr_t)((struct o_102b7320_v103 *)(*out_eax));
            ((XI_AT(-48) game_in_file_sqshSuQuadMesh_a_inner_step_a(0u, ((void *)ecx), (struct o_102b7320_2 *)((struct o_102b7580_v510 *)ebp), (struct o_102b7320_3 *)t39, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (uintptr_t *)(*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t40 = ((void *)(*out_ecx));
        t41 = (*out_edx);
        if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)(*(uintptr_t *)((unsigned char *)((struct o_102b7580_v510 *)ebp) + XI_BY(0x48, 0x90)))))
        {
            eax = *(uintptr_t *)((unsigned char *)((struct o_102b7580_v510 *)ebp) + XI_BY(0x48, 0x90));
            ecx = (uintptr_t)t40;
            esi = (uint32_t)esi + 1u;
            edi = ((uint32_t)edi) + 0x28u;
            loc_10 = (uintptr_t)l_10.f_0;
            goto L_102b7807;
        }
        ecx = (uintptr_t)t40;
        edx = t41;
    }
E_102b7821:;
    l_28.f_0 = 0x288u;
    l_2c.f_0 = (uintptr_t)(&g_103c2194);
    t42 = (uintptr_t)((struct o_102b7580_t32 *)arg_0x4);
    l_30.f_0 = t42;
    (XI_AT(-52) sqMemFree(t42, (uintptr_t)(&g_103c2194), 0x288u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    return;
L_102b773f:;
E_102b773f:;
    l_4.f_0_1 = (uint8_t)((uint8_t)eax);
    goto L_102b7743;
L_102b77a0:;
E_102b77a0:;
    if (((struct o_102b7580_v467 *)arg_0x8)->f_0_4 == 1u)
    {
        edx = (uintptr_t)((struct o_102b7580_v467 *)arg_0x8);
    E_102b77ca:;
        ((uint32_t *)esi)[(int32_t)((uint32_t)edi)] = 5u;
    }
    else
    {
        eax = ((struct o_102b7580_v467 *)arg_0x8)->f_0_4 - 1u;
        edx = (uintptr_t)((struct o_102b7580_v467 *)arg_0x8);
    E_102b77a9:;
        if (eax == 1u)
        {
        E_102b77c1:;
            ((uint32_t *)esi)[(int32_t)((uint32_t)edi)] = 3u;
        }
        else
        {
            eax = (uint32_t)eax - 1u;
        E_102b77ac:;
            if (eax == 1u)
            {
            E_102b77b8:;
                ((uint32_t *)esi)[(int32_t)((uint32_t)edi)] = 4u;
            }
            else
            {
            E_102b77af:;
                ((uint32_t *)esi)[(int32_t)((uint32_t)edi)] = 0u;
            }
        }
    }
    goto L_102b77e3;
L_102b77d3:;
E_102b77d3:;
    ((uint32_t *)esi)[(int32_t)((uint32_t)edi)] = 1u;
    loc_10 = (uintptr_t)l_10.f_0;
    goto L_102b77e3;
L_102b77dc:;
E_102b77dc:;
    ((uint32_t *)esi)[(int32_t)((uint32_t)edi)] = 2u;
    loc_10 = (uintptr_t)l_10.f_0;
    goto L_102b77e3;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshSuQuadMesh_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a12) game_in_file_sqshSuQuadMesh_a(((a0) == 0x102b75c3u ? 1u : (a0) == 0x102b75c9u ? 2u : (a0) == 0x102b75d1u ? 3u : (a0) == 0x102b75e7u ? 4u : (a0) == 0x102b7602u ? 5u : (a0) == 0x102b7606u ? 6u : (a0) == 0x102b7653u ? 7u : (a0) == 0x102b7660u ? 8u : (a0) == 0x102b7693u ? 9u : (a0) == 0x102b769bu ? 10u : (a0) == 0x102b769fu ? 11u : (a0) == 0x102b76aeu ? 12u : (a0) == 0x102b76b7u ? 13u : (a0) == 0x102b76e0u ? 14u : (a0) == 0x102b76f0u ? 15u : (a0) == 0x102b76f4u ? 16u : (a0) == 0x102b770cu ? 17u : (a0) == 0x102b7714u ? 18u : (a0) == 0x102b7732u ? 19u : (a0) == 0x102b7737u ? 20u : (a0) == 0x102b773du ? 21u : (a0) == 0x102b773fu ? 22u : (a0) == 0x102b7743u ? 23u : (a0) == 0x102b7751u ? 24u : (a0) == 0x102b7765u ? 25u : (a0) == 0x102b777au ? 26u : (a0) == 0x102b7786u ? 27u : (a0) == 0x102b7791u ? 28u : (a0) == 0x102b7794u ? 29u : (a0) == 0x102b7797u ? 30u : (a0) == 0x102b77a0u ? 31u : (a0) == 0x102b77a9u ? 32u : (a0) == 0x102b77acu ? 33u : (a0) == 0x102b77afu ? 34u : (a0) == 0x102b77b8u ? 35u : (a0) == 0x102b77c1u ? 36u : (a0) == 0x102b77cau ? 37u : (a0) == 0x102b77d3u ? 38u : (a0) == 0x102b77dcu ? 39u : (a0) == 0x102b77e3u ? 40u : (a0) == 0x102b77fcu ? 41u : (a0) == 0x102b7805u ? 42u : (a0) == 0x102b7807u ? 43u : (a0) == 0x102b7821u ? 44u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_102b7580_8 *)(uintptr_t)(a8), (struct o_102b7580_9 *)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
