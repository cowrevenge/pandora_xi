/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159b10 */
#define XI_TYPED
#include "CTkItemDataMenber_init_icon_matrix_10159b10.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"

void CTkItemDataMenber_init_icon_matrix(void *self, uintptr_t arg1, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(float *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_48 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-72)))
#define l_40 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-64)))
#else
    float l_58;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6653 l_50;
    struct o_10005a40_v6653 l_48;
    struct o_10003890_v407 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double d17;
    double d23;
    double d7;
    struct o_100bb9c0_v8 *t1;
    void *t10;
    uint32_t t11;
    struct o_100bb9c0_v48 *t12;
    uintptr_t t13;
    uint32_t t14;
    struct o_10014390_v737 *t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    void *t2;
    uint32_t t20;
    void *t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t3;
    struct o_100bb9c0_v68 *t4;
    void *t5;
    uint32_t t6;
    void *t8;
    uint32_t t9;
    l_54.f_0 = in_esi;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_100bb9c0_v8 *)pnx_callee_eax));
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    t4 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_100bb9c0_v68 *)pnx_callee_eax));
    t5 = ((void *)(*out_ecx));
    t6 = (uint32_t)(*out_edx);
    d7 = (double)((float)xi_fr(pnx_fcw, ((double)t1->f_50) - ((double)t4->f_44)));
    l_50.f_0 = (float)((float)d7);
    *out_ecx = (uintptr_t)t5;
    *out_edx = t6;
    (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t8 = ((void *)(*out_ecx));
    t9 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t8;
    *out_edx = t9;
    (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t10 = ((void *)(*out_ecx));
    t11 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t10;
    *out_edx = t11;
    t12 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_100bb9c0_v48 *)pnx_callee_eax));
    t13 = (uintptr_t)((void *)(*out_ecx));
    t14 = (uint32_t)(*out_edx);
    *out_edx = t14;
    t15 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_10014390_v737 *)pnx_callee_eax));
    t16 = (uint32_t)(*out_edx);
    d17 = (double)((float)xi_fr(pnx_fcw, ((double)t12->f_58) - ((double)t15->f_4c)));
    l_48.f_0 = (float)((float)d17);
    *out_edx = t16;
    {
        pnx_callee_eax = (*out_eax);
        t18 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t19 = (uint32_t)(*out_edx);
    *out_edx = t19;
    t20 = matrix44_set_identity(&l_40);
    t21 = ((void *)(*out_ecx));
    t22 = (uint32_t)(*out_edx);
    *(uint32_t *)&l_58 = (uint32_t)(uintptr_t)t21;
    d23 = (double)((float)xi_fr(pnx_fcw, atan2((double)l_50.f_0, (double)l_48.f_0)));
    l_58 = (float)((float)d23);
    *out_edx = t22;
    (XI_AT(-92) matrix44_rotate_y((void *)(&l_40), xi_as_f32(cow_f2bits(d23)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t24 = (uint32_t)(*out_edx);
    *(uint32_t *)&l_58 = (uint32_t)arg1;
    *out_eax = arg1;
    *out_edx = t24;
    t25 = (uint32_t)(XI_AT(-92) KzObject_SetPosFromVec((struct o_100235c0_2 *)(&l_40), (struct o_10003890_v392 *)arg1, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    t26 = (*out_edx);
    MathVector_Nop();
    return;
}

#undef l_40
#undef l_48
#undef l_50
#undef l_54
#undef l_58

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemDataMenber_init_icon_matrix(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) CTkItemDataMenber_init_icon_matrix((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
