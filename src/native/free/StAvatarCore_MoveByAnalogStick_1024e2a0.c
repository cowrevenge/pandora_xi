/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024e2a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatarCore_MoveByAnalogStick_1024e2a0.h"
#include "Chasm_ApplyAtCurrentIndex_10273d80.h"
#include "Chn_GetSubIndex_1027df90.h"
#include "SqVec_Relink_10274210.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a_1027d130.h"
#include "StAvatar_GetCameraMatrix_1024f070.h"
#include "StAvatar_ProjectNodes_1024f2e0.h"
#include "StAvatar_SetFlagsBoth_1024e740.h"
#include "StAvatar_UpdateHeading_1024f0d0.h"
#include "StTrigger_FindIndexAtLeast_10252ec0.h"

/* not converted yet: StAvatarControlCameraUpdate */
#ifdef XI_JUDGE32
#include "StAvatarControlCameraUpdate_1024e780.h"
#ifdef XI_STACK
#define StAvatarControlCameraUpdate(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15) (StAvatarControlCameraUpdate)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15))
#else
#define StAvatarControlCameraUpdate(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15) (StAvatarControlCameraUpdate)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15))
#endif
#else
extern void StAvatarControlCameraUpdate(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t);
#define StAvatarControlCameraUpdate(sp, ...) (StAvatarControlCameraUpdate)(__VA_ARGS__)
#endif
void StAvatarCore_MoveByAnalogStick(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uint32_t in_c0)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_29 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-41)))
#define l_28 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6146 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6146 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct x_menu_conf1 l_29;
    struct o_10005a40_v6653 l_28;
    struct o_10005a40_v6653 l_24;
    struct o_10005a40_v6653 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_100c63d0_v5265 l_10;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d10;
    double d11;
    double d12;
    double d13;
    double d21;
    double d22;
    double d23;
    double d24;
    double d26;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d4;
    double d40;
    double d41;
    double d42;
    double d43;
    double d45;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d59;
    double d60;
    double d61;
    double d63;
    double d64;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_18_f;
    double loc_1c_f;
    double loc_24_f;
    double loc_28_f;
    uintptr_t t1;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    void *t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t25;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t44;
    uintptr_t t5;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t6;
    uintptr_t t62;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_1024e2d0;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024e2dd;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28_f = l_28.f_0;
            loc_24_f = l_24.f_0;
            loc_18_f = l_18.f_0;
            goto E_1024e31d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28_f = l_28.f_0;
            loc_24_f = l_24.f_0;
            loc_18_f = l_18.f_0;
            goto E_1024e324;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28_f = l_28.f_0;
            loc_24_f = l_24.f_0;
            loc_18_f = l_18.f_0;
            goto E_1024e337;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28_f = l_28.f_0;
            loc_24_f = l_24.f_0;
            loc_18_f = l_18.f_0;
            goto E_1024e33e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28_f = l_28.f_0;
            loc_24_f = l_24.f_0;
            loc_18_f = l_18.f_0;
            goto E_1024e34a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e376;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28_f = l_28.f_0;
            loc_24_f = l_24.f_0;
            loc_18_f = l_18.f_0;
            goto E_1024e379;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28_f = l_28.f_0;
            loc_24_f = l_24.f_0;
            loc_18_f = l_18.f_0;
            goto E_1024e380;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28_f = l_28.f_0;
            loc_24_f = l_24.f_0;
            loc_18_f = l_18.f_0;
            goto E_1024e393;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28_f = l_28.f_0;
            loc_24_f = l_24.f_0;
            loc_18_f = l_18.f_0;
            goto E_1024e3a6;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28_f = l_28.f_0;
            loc_24_f = l_24.f_0;
            loc_18_f = l_18.f_0;
            goto E_1024e3bb;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28_f = l_28.f_0;
            loc_24_f = l_24.f_0;
            loc_18_f = l_18.f_0;
            goto E_1024e3bd;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1024e3e2;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e3e9;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e3ee;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e3f4;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e3fb;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e410;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e427;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e459;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e461;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e47e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024e4b2;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1024e4d7;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1024e4eb;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024e4f8;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024e509;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024e50f;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024e513;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024e522;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024e536;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024e543;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024e549;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024e557;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            goto E_1024e559;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            goto E_1024e55d;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            goto E_1024e567;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            goto E_1024e57a;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            goto E_1024e597;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c_f = l_1c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024e59b;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e5d8;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e60b;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024e63c;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024e656;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e658;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e666;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e669;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e66f;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e680;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e688;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e68f;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e6a0;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1024e6d2;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1024e6e5;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e6fa;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e711;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e718;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e71c;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e72d;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10049570_r *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024e730;
        default:
            break;
    }
E_1024e2a0:;
    l_30.f_0 = in_ebx;
    l_34.f_0 = in_ebp;
    l_38.f_0 = in_esi;
    l_3c.f_0 = in_edi;
    l_40.f_0 = 4u;
    l_44.f_0 = 0x3fu;
    *(uint32_t *)&l_10.f_0 = 0u;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_10.p_4)->f_0 = 0u;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_10.p_8)->f_0 = 0u;
    l_4.f_0 = 0u;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-60, (uintptr_t)c_10123970, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)0x3fu, (uintptr_t)4u);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    ecx = t2;
    edx = t3;
    x0 = d4;
E_1024e2d0:;
    l_20.f_0 = (float)((float)((double)((float)x0)));
    l_48.f_0 = 5u;
    l_4c.f_0 = 0x3fu;
    *out_eax = eax;
    *out_edx = edx;
    t5 = XI_CALL_AT(-68, (uintptr_t)c_10123970, 0x2u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)0x3fu, (uintptr_t)5u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    d8 = xi_fpop(pnx_st, pnx_top);
    eax = t5;
    ecx = t6;
    edx = t7;
    x0 = d8;
E_1024e2dd:;
    l_24.f_0 = (float)((float)((double)((float)x0)));
    d9 = (double)l_20.f_0;
    d10 = (double)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, x0 * ((double)((float)x0))), xi_fr(pnx_fcw, d9 * d9))))));
    l_28.f_0 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, ((double)g_1032961c) / d10);
    l_18.f_0 = (float)((float)((double)((float)d11)));
    if ((xi_fsw(d10, (double)g_1032c9a4, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d10, (double)g_1032c9a4, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        esi = (uintptr_t)((struct o_1024e2a0_11 *)arg_0x4);
        loc_24_f = (double)((float)x0);
        loc_28_f = d10;
        loc_18_f = (double)((float)d11);
        goto L_1024e324;
    }
    esi = (uintptr_t)((struct o_1024e2a0_11 *)arg_0x4);
    loc_24_f = (double)((float)x0);
    loc_28_f = d10;
    loc_18_f = (double)((float)d11);
E_1024e31d:;
    ebx = 1u;
L_1024e379:;
E_1024e379:;
    if ((((uint32_t)(*((uintptr_t *)esi)) >> 8u) & 0x10u) != 0u)
    {
        eax = *((uintptr_t *)esi);
    E_1024e380:;
        if ((xi_fsw(loc_28_f, (double)g_1032a3e0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
        {
            eax = xi_fsw(loc_28_f, (double)g_1032a3e0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_1024e393:;
            if ((xi_fsw(loc_24_f, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
            {
                eax = xi_fsw(loc_24_f, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            E_1024e3a6:;
                d12 = fabs((double)l_20.f_0);
                if (d12 < fabs(loc_24_f))
                {
                E_1024e3bb:;
                    ebx = 0u;
                }
            }
        }
    }
L_1024e3bd:;
E_1024e3bd:;
    l_40.f_0 = (uintptr_t)(&l_14);
    l_44.f_0 = 0u;
    l_48.f_0 = (uintptr_t)(&((struct o_1024e2a0_v460 *)esi)->p_280);
    d13 = (double)((float)((double)((struct o_n22810 *)&g_10389438.a_0[(int32_t)((uint32_t)((struct o_1024e2a0_v460 *)esi)->f_8)])->a_0[(int32_t)((uint32_t)ebx)]));
    l_28.f_0 = (float)((float)d13);
    *out_eax = (uintptr_t)(&l_14);
    *out_ecx = ((struct o_1024e2a0_v460 *)esi)->f_8;
    *out_edx = (uint32_t)ebx + ((uint32_t)((struct o_1024e2a0_v460 *)esi)->f_8 * 4u);
    t14 = ((struct o_1024e2a0_v460 *)esi)->f_8;
    t15 = ((XI_AT(-76) Chasm_ApplyAtCurrentIndex((struct o_10273d80_0 *)(&((struct o_1024e2a0_v460 *)esi)->p_280), 0u, (uintptr_t)(&l_14), out_eax, out_ecx, out_edx)), (*out_eax));
    t16 = (uint32_t)(*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
    ebp = (uintptr_t)(&((struct o_1024e2a0_v460 *)esi)->p_280);
E_1024e3e2:;
    if (eax != 0)
    {
        edi = 0u;
    }
    else
    {
    E_1024e3e9:;
        edi = 1u;
    }
E_1024e3ee:;
    l_40.f_0 = esi;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t18 = (StAvatarControlCameraUpdate(-68, 0x0u, esi, edi, esi, in_fswx, edi, pnx_st, pnx_top, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u), (*out_eax));
    t19 = ((void *)(*out_ecx));
    t20 = (uint32_t)(*out_edx);
    eax = t18;
    ecx = (uintptr_t)t19;
    edx = t20;
E_1024e3f4:;
    if (edi != 0)
    {
        goto L_1024e410;
    }
E_1024e3fb:;
    d21 = (double)l_28.f_0;
    if (d21 == ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d21, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1024e669;
    }
L_1024e410:;
E_1024e410:;
    l_4.f_0 = 0x3f800000u;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_10.p_4)->f_0 = 0u;
    if ((((uint32_t)(*((uintptr_t *)esi)) >> 8u) & 0x10u) == 0u)
    {
    E_1024e461:;
        d26 = (double)((float)(-((double)l_24.f_0)));
        l_10.f_0 = (float)((float)d26);
        l_40.f_0 = (uintptr_t)(&l_10);
        l_44.f_0 = esi;
        t27 = *(uint32_t *)&l_20.f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_10.p_8)->f_0 = t27;
        *out_eax = (uintptr_t)(&l_10);
        *out_edx = t27;
        t28 = ((XI_AT(-72) StAvatar_GetCameraMatrix(esi, (uintptr_t)(&l_10), edx, out_eax, out_ecx, out_edx)), (*out_eax));
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
    E_1024e47e:;
        d30 = xi_fr(pnx_fcw, ((double)((struct o_1024e2a0_v516 *)esi)->f_9c) - ((double)g_10331360));
        d31 = xi_fr(pnx_fcw, atan2((double)((struct o_10005a40_v6653 *)&l_10.p_8)->f_0, -((double)l_10.f_0)));
        l_1c.f_0 = (float)((float)((double)((float)d30)));
        d32 = (double)l_28.f_0;
        if (d32 == ((double)g_103295d8))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d32, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
            x0 = d31;
        E_1024e557:;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d32, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
            loc_1c_f = (double)((float)d30);
            x0 = d31;
        E_1024e4b2:;
            d33 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * ((double)g_1033cd64));
            arg_0x4 = xi_as_u32((float)((float)d33));
            d34 = fabs(xi_fr(pnx_fcw, loc_1c_f - x0));
            if ((xi_fsw(d34, (double)g_1032df98, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d34, (double)g_1032df98, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
                x1 = d34;
            }
            else
            {
                eax = xi_fsw(d34, (double)g_1032df98, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
                x1 = d34;
            E_1024e4d7:;
                d35 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)g_1032a3f0));
                d36 = xi_fr(pnx_fcw, ((double)g_1032df90) - x1);
                arg_0x4 = xi_as_u32((float)((float)d35));
                x1 = d36;
            }
        E_1024e4eb:;
            d37 = (double)xi_as_f32((uint32_t)arg_0x4);
            if ((xi_fsw(x1, d37, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(x1, d37, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                goto L_1024e549;
            }
            eax = xi_fsw(x1, d37, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        E_1024e4f8:;
            if (!(loc_1c_f < x0))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_1c_f, x0, (*pnx_top), 1u, (uint32_t)in_fswx));
                x0 = loc_1c_f;
            E_1024e50f:;
                x0 = xi_fr(pnx_fcw, x0 - ((double)xi_as_f32((uint32_t)arg_0x4)));
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_1c_f, x0, (*pnx_top), 1u, (uint32_t)in_fswx));
                x0 = loc_1c_f;
            E_1024e509:;
                x0 = xi_fr(pnx_fcw, x0 + ((double)xi_as_f32((uint32_t)arg_0x4)));
            }
        E_1024e513:;
            if ((xi_fsw(x0, (double)g_1032df98, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(x0, (double)g_1032df98, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                goto L_1024e536;
            }
            eax = xi_fsw(x0, (double)g_1032df98, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        E_1024e522:;
            d38 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 - ((double)g_1032df90)) + ((double)g_10331360));
            ((struct o_1024e2a0_v516 *)esi)->f_9c = (float)((float)d38);
        }
    L_1024e559:;
    E_1024e559:;
        if (edi == 0)
        {
            goto L_1024e597;
        }
    E_1024e55d:;
        if (((int32_t)((struct o_1024e2a0_v541 *)esi)->f_294) < 0)
        {
            eax = ((struct o_1024e2a0_v541 *)esi)->f_294;
            goto L_1024e597;
        }
        eax = ((struct o_1024e2a0_v541 *)esi)->f_294;
    E_1024e567:;
        if ((((uint32_t)eax * 0xd8u) + (uint32_t)((struct o_1024e2a0_v545 *)esi)->f_2a0) == 0u)
        {
            eax = ((uint32_t)eax * 0xd8u) + (uint32_t)((struct o_1024e2a0_v545 *)esi)->f_2a0;
            edx = ((struct o_1024e2a0_v545 *)esi)->f_2a0;
            goto L_1024e597;
        }
        eax = ((uint32_t)eax * 0xd8u) + (uint32_t)((struct o_1024e2a0_v545 *)esi)->f_2a0;
    E_1024e57a:;
        edx = *((uint32_t *)eax);
        x0 = xi_fr(pnx_fcw, xi_faddp((double)((struct o_n22810 *)&g_10389438.a_0[(int32_t)((uint32_t)((struct o_100bbd80_v287 *)esi)->f_8)])->a_0[(int32_t)(*((uint32_t *)eax))], xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_28.f_0) - ((double)((struct o_n22810 *)&g_10389438.a_0[(int32_t)((uint32_t)((struct o_100bbd80_v287 *)esi)->f_8)])->a_0[(int32_t)(*((uint32_t *)eax))])) * ((double)l_14.f_0))));
        eax = (*((uint32_t *)eax)) + ((uint32_t)((struct o_100bbd80_v287 *)esi)->f_8 * 4u);
    L_1024e59b:;
    E_1024e59b:;
        d40 = xi_fr(pnx_fcw, x0 * ((double)((int32_t)arg_0x8)));
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_10.p_4)->f_0 = 0u;
        l_40.f_0 = (uintptr_t)(&l_10);
        l_44.f_0 = esi;
        l_4.f_0 = 0x3f800000u;
        d41 = xi_fr(pnx_fcw, ((double)l_24.f_0) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, d40 * ((double)g_1033cd68)) * ((double)l_18.f_0)));
        d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d40 * ((double)g_1033cd68)) * ((double)l_18.f_0));
        l_10.f_0 = (float)((float)((double)((float)(-d41))));
        d43 = xi_fr(pnx_fcw, d42 * ((double)l_20.f_0));
        ((struct o_10005a40_v6653 *)&l_10.p_8)->f_0 = (float)((float)((double)((float)d43)));
        *out_eax = eax;
        t44 = ((XI_AT(-72) StAvatar_GetCameraMatrix(esi, (uintptr_t)(&l_10), edx, out_eax, out_ecx, out_edx)), (*out_eax));
        eax = t44;
    E_1024e5d8:;
        d45 = xi_fr(pnx_fcw, ((double)l_10.f_0) + ((double)((struct o_1024e2a0_v568 *)esi)->f_88));
        ((struct o_1024e2a0_v568 *)esi)->f_88 = (float)((float)d45);
        d46 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_10.p_4)->f_0) + ((double)((struct o_1024e2a0_v568 *)esi)->f_8c));
        ((struct o_1024e2a0_v568 *)esi)->f_8c = (float)((float)d46);
        d47 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_10.p_8)->f_0) + ((double)((struct o_1024e2a0_v568 *)esi)->f_90));
        ((struct o_1024e2a0_v568 *)esi)->f_90 = (float)((float)d47);
    }
    else
    {
        eax = *((uintptr_t *)esi);
    E_1024e427:;
        l_40.f_0 = ebx;
        l_44.f_0 = (uintptr_t)(&l_10);
        l_48.f_0 = esi;
        d22 = xi_fr(pnx_fcw, ((double)l_24.f_0) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * ((double)l_28.f_0)) * ((double)g_1033cd68)) * ((double)l_18.f_0)));
        d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * ((double)l_28.f_0)) * ((double)g_1033cd68)) * ((double)l_18.f_0));
        l_10.f_0 = (float)((float)((double)((float)(-d22))));
        d24 = xi_fr(pnx_fcw, d23 * ((double)l_20.f_0));
        ((struct o_10005a40_v6653 *)&l_10.p_8)->f_0 = (float)((float)((double)((float)d24)));
        *out_eax = eax;
        t25 = ((XI_AT(-76) StAvatar_UpdateHeading((void *)(&l_10), (struct o_1024f0d0_1 *)esi, (struct o_10003890_v392 *)(&l_10), ebx, ebx, edi, esi, 0u, pnx_st, pnx_top, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
        eax = t25;
    E_1024e459:;
    }
E_1024e60b:;
    d48 = (double)((struct o_1024e2a0_v593 *)esi)->f_90;
    d49 = (double)((struct o_1024e2a0_v593 *)esi)->f_88;
    d50 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, d48 * d48), xi_fr(pnx_fcw, d49 * d49)))));
    if ((xi_fsw(d50, (double)g_1032b074, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d50, (double)g_1032b074, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        ecx = (uintptr_t)(&((struct o_1024e2a0_v593 *)esi)->f_88);
        x0 = d50;
    E_1024e656:;
    }
    else
    {
        eax = xi_fsw(d50, (double)g_1032b074, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        ecx = (uintptr_t)(&((struct o_1024e2a0_v593 *)esi)->f_88);
        x0 = d50;
    E_1024e63c:;
        d51 = xi_fr(pnx_fcw, ((double)g_1032b074) / x0);
        d52 = xi_fr(pnx_fcw, d51 * ((double)(*((float *)ecx))));
        *((float *)ecx) = (float)((float)d52);
        d53 = xi_fr(pnx_fcw, d51 * ((double)((struct o_1024e2a0_v602 *)esi)->f_90));
        ((struct o_1024e2a0_v602 *)esi)->f_90 = (float)((float)d53);
    }
E_1024e658:;
    l_40.f_0 = (uint32_t)((uint32_t)esi + 0x98u);
    l_44.f_0 = ecx;
    l_48.f_0 = esi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)esi + 0x98u;
    t54 = ((XI_AT(-76) StAvatar_SetFlagsBoth(esi, (struct o_10056390_t3 *)ecx, (uint32_t)esi + 0x98u, out_eax, out_ecx, out_edx)), (*out_eax));
    t55 = (*out_ecx);
    t56 = (uint32_t)(*out_edx);
    eax = t54;
    ecx = t55;
    edx = t56;
E_1024e666:;
L_1024e669:;
E_1024e669:;
    l_40.f_0 = esi;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    ((XI_AT(-68) StAvatar_ProjectNodes(0u, ((void *)(*out_ecx)), (struct o_1024f2e0_2 *)esi, ebp, ebx, edi, edx, esi, in_fswx, ebp, (float *)esi, pnx_st, pnx_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
    t57 = (*out_ecx);
    t58 = (*out_edx);
    ecx = t57;
    edx = t58;
E_1024e66f:;
    if (((int32_t)((struct o_1024e2a0_v646 *)esi)->f_284) >= 0)
    {
        eax = ((struct o_1024e2a0_v646 *)esi)->f_284;
    E_1024e680:;
        if (eax != ebx)
        {
        E_1024e688:;
            l_40.f_0 = ebx;
            l_44.f_0 = ebp;
            (XI_AT(-72) SqVec_Relink((struct o_10274210_0 *)ebp, ebx, ebp, ebx, edi, edx, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx));
        E_1024e68f:;
            if (((int32_t)((struct o_1024e2a0_v541 *)esi)->f_294) >= 0)
            {
                eax = ((struct o_1024e2a0_v541 *)esi)->f_294;
            E_1024e6a0:;
                d59 = (double)(*(float *)((unsigned char *)(((struct o_1024e2a0_11 *)esi)->f_2a0) + XI_BY(0x80, 0x8c) + ((int32_t)((uint32_t)eax)) * XI_BY(216, 236)));
                d60 = (double)(*(*(struct o_n21815 **)((unsigned char *)(((struct o_1024e2a0_11 *)esi)->f_2a0) + XI_BY(0x8c, 0x9c) + ((int32_t)((uint32_t)eax)) * XI_BY(216, 236)))->f_2c->f_20)->f_24;
                if ((xi_fsw(d59, d60, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    ecx = (uintptr_t)(((unsigned char *)(((struct o_1024e2a0_11 *)esi)->f_2a0) + 112 + ((int32_t)((uint32_t)eax)) * XI_BY(216, 236)));
                    edx = (uintptr_t)(*(*(struct o_n21815 **)((unsigned char *)(((struct o_1024e2a0_11 *)esi)->f_2a0) + XI_BY(0x8c, 0x9c) + ((int32_t)((uint32_t)eax)) * XI_BY(216, 236)))->f_2c->f_20);
                    x1 = (double)(*(*(struct o_n21815 **)((unsigned char *)(((struct o_1024e2a0_11 *)esi)->f_2a0) + XI_BY(0x8c, 0x9c) + ((int32_t)((uint32_t)eax)) * XI_BY(216, 236)))->f_2c->f_20)->f_24;
                    x0 = d59;
                    goto L_1024e6e5;
                }
                ecx = (uintptr_t)(((unsigned char *)(((struct o_1024e2a0_11 *)esi)->f_2a0) + 112 + ((int32_t)((uint32_t)eax)) * XI_BY(216, 236)));
                edx = (uintptr_t)(*(*(struct o_n21815 **)((unsigned char *)(((struct o_1024e2a0_11 *)esi)->f_2a0) + XI_BY(0x8c, 0x9c) + ((int32_t)((uint32_t)eax)) * XI_BY(216, 236)))->f_2c->f_20);
                x1 = (double)(*(*(struct o_n21815 **)((unsigned char *)(((struct o_1024e2a0_11 *)esi)->f_2a0) + XI_BY(0x8c, 0x9c) + ((int32_t)((uint32_t)eax)) * XI_BY(216, 236)))->f_2c->f_20)->f_24;
                eax = xi_fsw(d59, d60, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
                x0 = d59;
            L_1024e6d2:;
            E_1024e6d2:;
                d61 = xi_fr(pnx_fcw, x0 - x1);
                if ((xi_fsw(d61, x1, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u) == 0u)
                {
                    eax = xi_fsw(d61, x1, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
                    x0 = d61;
                    goto L_1024e6d2;
                }
                x0 = d61;
            L_1024e6e5:;
            E_1024e6e5:;
                t62 = ((struct o_1024e2a0_v686 *)ecx)->f_14;
                d63 = xi_fr(pnx_fcw, x0 - ((double)((struct o_10040220_v651 *)edx)->f_20));
                l_40.f_0 = t62;
                d64 = xi_fr(pnx_fcw, d63 / ((double)((struct o_10040220_v651 *)edx)->f_24));
                arg_0x4 = xi_as_u32((float)((float)d64));
                t65 = (Chn_GetSubIndex((struct o_1024e2a0_v688 *)t62, out_eax), (*out_eax));
                eax = t65;
            E_1024e6fa:;
                l_44.f_0 = (uintptr_t)(&l_14);
                l_48.f_0 = (uintptr_t)(&l_29);
                l_4c.f_0 = eax;
                t66 = arg_0x4;
                l_50.f_0 = t66;
                *out_ecx = (uintptr_t)(&l_14);
                *out_edx = (uintptr_t)(&l_29);
                t67 = (XI_AT(-84) SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a(0u, &l_14, (uint8_t *)(&l_29), t66, (uintptr_t)(&l_14), edi, esi, in_fswx, t66, edi, esi, t66, eax, pnx_st, pnx_top, 0u, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t68 = (*out_ecx);
                t69 = (*out_edx);
                ecx = t68;
                edx = t69;
                edi = eax;
                eax = t67;
            E_1024e711:;
                if (((int32_t)eax) >= 0)
                {
                E_1024e718:;
                    if (((int32_t)eax) < ((int32_t)edi))
                    {
                    E_1024e71c:;
                        l_40.f_0 = eax;
                        l_44.f_0 = (uint32_t)((uint32_t)ebx + 2u);
                        l_48.f_0 = (uint32_t)((uint32_t)esi + 0x240u);
                        StTrigger_FindIndexAtLeast((uint32_t)esi + 0x240u, (uint32_t)ebx + 2u, eax);
                    E_1024e72d:;
                    }
                }
            }
        }
    }
E_1024e730:;
    *out_ebx = l_30.f_0;
    *out_esi = l_38.f_0;
    *out_edi = l_3c.f_0;
    *out_ebp = l_34.f_0;
    return;
L_1024e324:;
E_1024e324:;
    if ((xi_fsw(loc_28_f, (double)g_1032a3e0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        goto L_1024e33e;
    }
E_1024e337:;
    ebx = 3u;
    goto L_1024e379;
L_1024e33e:;
E_1024e33e:;
    if ((((uint32_t)(*((uintptr_t *)esi)) >> 8u) & 0x10u) == 0u)
    {
        ebx = 2u;
        goto L_1024e3bd;
    }
E_1024e34a:;
    l_40.f_0 = 2u;
    l_44.f_0 = (uintptr_t)(&l_10);
    l_48.f_0 = esi;
    *(uint32_t *)&l_10.f_0 = 0u;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_10.p_4)->f_0 = 0u;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_10.p_8)->f_0 = 0u;
    l_4.f_0 = 0x3f800000u;
    ((XI_AT(-76) StAvatar_UpdateHeading(((void *)ecx), (struct o_1024f0d0_1 *)esi, (struct o_10003890_v392 *)(&l_10), 2u, ebx, edi, esi, 0u, pnx_st, pnx_top, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
E_1024e376:;
    ebx = 2u;
    loc_24_f = (double)l_24.f_0;
    loc_28_f = (double)l_28.f_0;
    loc_18_f = (double)l_18.f_0;
    goto L_1024e379;
L_1024e536:;
E_1024e536:;
    if (!(x0 < ((double)g_1033bf74)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1033bf74, (*pnx_top), 1u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1033bf74, (*pnx_top), 1u, (uint32_t)in_fswx));
    E_1024e543:;
        x0 = xi_fr(pnx_fcw, x0 + ((double)g_1032df90));
    }
L_1024e549:;
E_1024e549:;
    d39 = xi_fr(pnx_fcw, x0 + ((double)g_10331360));
    ((struct o_1024e2a0_v516 *)esi)->f_9c = (float)((float)d39);
    goto L_1024e559;
L_1024e597:;
E_1024e597:;
    x0 = (double)l_28.f_0;
    goto L_1024e59b;
}

#undef StAvatarControlCameraUpdate
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_29
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarCore_MoveByAnalogStick(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a12) StAvatarCore_MoveByAnalogStick(((a0) == 0x1024e2d0u ? 1u : (a0) == 0x1024e2ddu ? 2u : (a0) == 0x1024e31du ? 3u : (a0) == 0x1024e324u ? 4u : (a0) == 0x1024e337u ? 5u : (a0) == 0x1024e33eu ? 6u : (a0) == 0x1024e34au ? 7u : (a0) == 0x1024e376u ? 8u : (a0) == 0x1024e379u ? 9u : (a0) == 0x1024e380u ? 10u : (a0) == 0x1024e393u ? 11u : (a0) == 0x1024e3a6u ? 12u : (a0) == 0x1024e3bbu ? 13u : (a0) == 0x1024e3bdu ? 14u : (a0) == 0x1024e3e2u ? 15u : (a0) == 0x1024e3e9u ? 16u : (a0) == 0x1024e3eeu ? 17u : (a0) == 0x1024e3f4u ? 18u : (a0) == 0x1024e3fbu ? 19u : (a0) == 0x1024e410u ? 20u : (a0) == 0x1024e427u ? 21u : (a0) == 0x1024e459u ? 22u : (a0) == 0x1024e461u ? 23u : (a0) == 0x1024e47eu ? 24u : (a0) == 0x1024e4b2u ? 25u : (a0) == 0x1024e4d7u ? 26u : (a0) == 0x1024e4ebu ? 27u : (a0) == 0x1024e4f8u ? 28u : (a0) == 0x1024e509u ? 29u : (a0) == 0x1024e50fu ? 30u : (a0) == 0x1024e513u ? 31u : (a0) == 0x1024e522u ? 32u : (a0) == 0x1024e536u ? 33u : (a0) == 0x1024e543u ? 34u : (a0) == 0x1024e549u ? 35u : (a0) == 0x1024e557u ? 36u : (a0) == 0x1024e559u ? 37u : (a0) == 0x1024e55du ? 38u : (a0) == 0x1024e567u ? 39u : (a0) == 0x1024e57au ? 40u : (a0) == 0x1024e597u ? 41u : (a0) == 0x1024e59bu ? 42u : (a0) == 0x1024e5d8u ? 43u : (a0) == 0x1024e60bu ? 44u : (a0) == 0x1024e63cu ? 45u : (a0) == 0x1024e656u ? 46u : (a0) == 0x1024e658u ? 47u : (a0) == 0x1024e666u ? 48u : (a0) == 0x1024e669u ? 49u : (a0) == 0x1024e66fu ? 50u : (a0) == 0x1024e680u ? 51u : (a0) == 0x1024e688u ? 52u : (a0) == 0x1024e68fu ? 53u : (a0) == 0x1024e6a0u ? 54u : (a0) == 0x1024e6d2u ? 55u : (a0) == 0x1024e6e5u ? 56u : (a0) == 0x1024e6fau ? 57u : (a0) == 0x1024e711u ? 58u : (a0) == 0x1024e718u ? 59u : (a0) == 0x1024e71cu ? 60u : (a0) == 0x1024e72du ? 61u : (a0) == 0x1024e730u ? 62u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (a25)))
