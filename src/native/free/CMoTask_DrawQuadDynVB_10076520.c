/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10076520 */
#define XI_TYPED
#include "CMoTask_DrawQuadDynVB_10076520.h"
#include "TexRef_SetTexture_10075960.h"

/* not converted yet: CMoVuElem_Draw */
#ifdef XI_JUDGE32
#include "CMoVuElem_Draw_10043f40.h"
#ifdef XI_STACK
#define CMoVuElem_Draw(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(CMoVuElem_Draw)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CMoVuElem_Draw(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(CMoVuElem_Draw)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CMoVuElem_Draw(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CMoVuElem_Draw(sp, ...) (CMoVuElem_Draw)(__VA_ARGS__)
#endif
/* not converted yet: DynVB_Reserve */
#ifdef XI_JUDGE32
#include "DynVB_Reserve_10044010.h"
#ifdef XI_STACK
#define DynVB_Reserve(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(DynVB_Reserve)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define DynVB_Reserve(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(DynVB_Reserve)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t DynVB_Reserve(uintptr_t, uintptr_t, uintptr_t *);
#define DynVB_Reserve(sp, ...) (DynVB_Reserve)(__VA_ARGS__)
#endif
/* not converted yet: DynVB_Lock */
#ifdef XI_JUDGE32
#include "DynVB_Lock_10044130.h"
#ifdef XI_STACK
#define DynVB_Lock(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(DynVB_Lock)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define DynVB_Lock(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(DynVB_Lock)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t DynVB_Lock(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define DynVB_Lock(sp, ...) (DynVB_Lock)(__VA_ARGS__)
#endif
/* not converted yet: DynVB_Unlock */
#ifdef XI_JUDGE32
#include "DynVB_Unlock_100441a0.h"
#define DynVB_Unlock(a0) ((uintptr_t)(uint32_t)(DynVB_Unlock)((unsigned char *)(uintptr_t)(a0)))
#else
extern uintptr_t DynVB_Unlock(uintptr_t);
#endif
void CMoTask_DrawQuadDynVB(struct o_10025860_0 **self, struct o_10026ef0_0 *arg1, struct o_10026ef0_0 *arg2, uint32_t arg3, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d10;
    double d11;
    double d12;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_10076520_t3 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    *out_edx = in_edx;
    t1 = ((uint32_t)DynVB_Reserve(-16, (uintptr_t)((struct o_1003d640_21 *)(*out_ecx)), 4u, out_ecx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = ((struct o_10076520_t3 *)DynVB_Lock(-12, 0x0u, (uintptr_t)g_1047bba8, (*out_eax), reg_ebx, reg_edi, reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    t3->f_60 = 0x3f800000u;
    t3->f_44 = 0x3f800000u;
    t3->f_28 = 0x3f800000u;
    t3->f_c = 0x3f800000u;
    t3->f_5c = 0u;
    t3->f_64 = 0x80ff0000u;
    t3->f_48 = 0x80ff0000u;
    t3->f_2c = 0x80ff0000u;
    t3->f_10 = 0x80ff0000u;
    t3->f_40 = 0u;
    t3->f_24 = 0u;
    t3->f_8 = 0u;
    d5 = (double)arg1->f_0;
    t3->f_38 = (float)((float)d5);
    t3->f_0 = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, ((double)arg1->f_8) + ((double)arg1->f_0));
    t3->f_54 = (float)((float)d6);
    t3->f_1c = (float)((float)d6);
    d7 = (double)arg1->f_4;
    t3->f_20 = (float)((float)d7);
    t3->f_4 = (float)((float)d7);
    d8 = xi_fr(pnx_fcw, ((double)arg1->f_c) + ((double)arg1->f_4));
    t3->f_58 = (float)((float)d8);
    t3->f_3c = (float)((float)d8);
    d9 = (double)arg2->f_0;
    t3->f_4c = (float)((float)d9);
    t3->f_14 = (float)((float)d9);
    d10 = (double)arg2->f_8;
    t3->f_68 = (float)((float)d10);
    t3->f_30 = (float)((float)d10);
    d11 = (double)arg2->f_4;
    t3->f_34 = (float)((float)d11);
    t3->f_18 = (float)((float)d11);
    d12 = (double)arg2->f_c;
    t3->f_6c = (float)((float)d12);
    t3->f_50 = (float)((float)d12);
    *out_edx = t4;
    t13 = DynVB_Unlock((uintptr_t)((struct o_1003e6b0_v75 *)(*out_ecx)));
    t14 = (*out_edx);
    if (((uint8_t)arg3) == 0u)
    {
        edx = t14;
    }
    else
    {
        eax = t13;
        edx = t14;
        *out_edx = edx;
        (XI_AT(-16) TexRef_SetTexture(self, 0u));
        t15 = (*out_edx);
        edx = t15;
    }
    t16 = ((struct o_10040220_v657 *)g_1047bfa8)->f_ebc;
    t17 = *((uintptr_t *)t16);
    XI_CALL_AT(-8, (uintptr_t)((struct o_1003e9a0_v67 *)t17)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t17, (uintptr_t)0u, 4u, (uintptr_t)t16, (uintptr_t)0u, (uintptr_t)0x18u, (uintptr_t)0u);
    t18 = (uintptr_t)((struct o_1003e6b0_v75 *)(*out_ecx));
    t19 = ((struct o_10040220_v657 *)g_1047bfa8)->f_ebc;
    *out_edx = *((uintptr_t *)t19);
    t20 = *((uintptr_t *)t19);
    XI_CALL_AT(-8, (uintptr_t)((struct o_1003e9a0_v67 *)t20)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t18, (uintptr_t)0u, 4u, (uintptr_t)t19, (uintptr_t)0u, (uintptr_t)0xbu, (uintptr_t)0u);
    t21 = (*out_edx);
    t22 = ((struct o_10040220_v657 *)g_1047bfa8)->f_ebc;
    t23 = *((uintptr_t *)t22);
    XI_CALL_AT(-8, (uintptr_t)((struct o_1003e9a0_v67 *)t23)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t23, (uintptr_t)0u, 4u, (uintptr_t)t22, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)2u);
    t24 = (uintptr_t)((struct o_1003e6b0_v75 *)(*out_ecx));
    t25 = ((struct o_10040220_v657 *)g_1047bfa8)->f_ebc;
    *out_edx = *((uintptr_t *)t25);
    t26 = *((uintptr_t *)t25);
    XI_CALL_AT(-8, (uintptr_t)((struct o_1003e9a0_v67 *)t26)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t24, (uintptr_t)0u, 4u, (uintptr_t)t25, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
    t27 = (*out_edx);
    t28 = ((struct o_10040220_v657 *)g_1047bfa8)->f_ebc;
    t29 = *((uintptr_t *)t28);
    XI_CALL_AT(-8, (uintptr_t)((struct o_1003e9a0_v67 *)t29)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t29, (uintptr_t)0u, 4u, (uintptr_t)t28, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)2u);
    t30 = (uintptr_t)((struct o_1003e6b0_v75 *)(*out_ecx));
    t31 = ((struct o_10040220_v657 *)g_1047bfa8)->f_ebc;
    *out_edx = *((uintptr_t *)t31);
    t32 = *((uintptr_t *)t31);
    XI_CALL_AT(-8, (uintptr_t)((struct o_1003e9a0_v67 *)t32)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t30, (uintptr_t)0u, 4u, (uintptr_t)t31, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0u);
    t33 = (*out_edx);
    t34 = ((struct o_10040220_v657 *)g_1047bfa8)->f_ebc;
    t35 = *((uintptr_t *)t34);
    XI_CALL_AT(-8, (uintptr_t)((struct o_1003e9a0_v67 *)t35)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t35, (uintptr_t)0u, 4u, (uintptr_t)t34, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
    t36 = (uintptr_t)((struct o_1003e6b0_v75 *)(*out_ecx));
    t37 = ((struct o_10040220_v657 *)g_1047bfa8)->f_ebc;
    *out_edx = *((uintptr_t *)t37);
    t38 = *((uintptr_t *)t37);
    XI_CALL_AT(-8, (uintptr_t)((struct o_1003e9a0_v67 *)t38)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t36, (uintptr_t)0u, 4u, (uintptr_t)t37, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
    t39 = (*out_edx);
    t40 = ((struct o_10040220_v657 *)g_1047bfa8)->f_ebc;
    t41 = *((uintptr_t *)t40);
    XI_CALL_AT(-8, (uintptr_t)((struct o_1003e9a0_v67 *)t41)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t41, (uintptr_t)0u, 4u, (uintptr_t)t40, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
    t42 = (uintptr_t)((struct o_1003e6b0_v75 *)(*out_ecx));
    t43 = ((struct o_10040220_v657 *)g_1047bfa8)->f_ebc;
    *out_eax = t43;
    *out_edx = *((uintptr_t *)t43);
    t44 = *((uintptr_t *)t43);
    t45 = XI_CALL_AT(-8, (uintptr_t)((struct o_1003e9a0_v67 *)t44)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t42, (uintptr_t)0u, 4u, (uintptr_t)t43, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
    t46 = (*out_edx);
    {
        l_c.f_0 = 0xffffffffu;
        CMoVuElem_Draw(-32, (uintptr_t)g_1047bba8, 0u, 0u, 2u, 5u, reg_ebx, &pnx_callee_ebx, out_ecx, out_edx);
    }
    return;
}

#undef CMoVuElem_Draw
#undef DynVB_Reserve
#undef DynVB_Lock
#undef DynVB_Unlock
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_DrawQuadDynVB(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) CMoTask_DrawQuadDynVB((struct o_10025860_0 **)(uintptr_t)(a0), (struct o_10026ef0_0 *)(uintptr_t)(a1), (struct o_10026ef0_0 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
