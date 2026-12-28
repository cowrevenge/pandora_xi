/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d4500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_LookAtFurniture_101d4500.h"
#include "Camera_SetPosition_1001e760.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"
#include "YkMyroom_HideOccluders_101d4310.h"

void YkMyroom_LookAtFurniture(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x44u;
double d10;
    double d11;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    double loc_1c_f;
    double loc_28_f;
    double loc_30_f;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t t1;
    uint32_t t12;
    uint32_t t2;
    uint32_t t22;
    uint32_t t3;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    double x0;
    double x1;
    ;
;
    switch (pnx_entry)
    {
    case 0x101d4515u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_101d4515;
    case 0x101d453au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_101d453a;
    case 0x101d453fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101d453f;
    case 0x101d4552u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101d4552;
    case 0x101d455cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101d455c;
    case 0x101d456cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101d456c;
    case 0x101d457du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101d457d;
    case 0x101d45d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101d45d3;
    case 0x101d4717u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101d4717;
    case 0x101d4723u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101d4723;
    case 0x101d473au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101d473a;
    case 0x101d4744u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101d4744;
    case 0x101d4748u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101d4748;
    default: break;
    }
E_101d4500:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_edi));
    if (arg_0x4 == 0u)
    {
        loc_34 = in_ebx;
        loc_38 = in_ebp;
        loc_3c = in_esi;
        loc_40 = in_edi;
        goto L_101d4748;
    }
    ecx = arg_0x4;
E_101d4515:
    if (xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, ecx) + (2)) * 4u + (arg_0x8 == 9u) * 0x144u + 0x4cu)) == 0u)
    {
        loc_34 = in_ebx;
        loc_38 = in_ebp;
        loc_3c = in_esi;
        loc_40 = in_edi;
        goto L_101d4748;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, ecx) + (2)) + (arg_0x8 == 9u) * 0x51u;
    ecx = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, ecx) + (2)) * 4u + (arg_0x8 == 9u) * 0x144u + 0x4cu));
    edx = arg_0x8;
    ebx = (arg_0x8 == 9u) * 0x51u;
E_101d453a:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);

    t1 = (YkFurniture_YkFurniture_get_third_actor_model(ecx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t1;
E_101d453f:
    if (eax == 0u) goto L_101d4723;
    esi = eax;
    edi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (80));
E_101d4552:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);

    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    eax = t2;
E_101d455c:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);

    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    eax = t4;
E_101d456c:
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t5));
    *out_eax = t5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);

    t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    eax = t6;
E_101d457d:
    t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    d8 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) - (double)(XI_GLOBAL(float, 0x1032df40u)));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t7));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d8));
    d9 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-32));
    xi_stf32(pnx_sp0 + (-48), (float)((float)d9));
    d10 = (double)(float)-cow_bits2f(t7);
    xi_stf32(pnx_sp0 + (-40), (float)((float)d10));
    d11 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, -cow_bits2f(t7) * d10), xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103295d8u)) * (double)(XI_GLOBAL(float, 0x103295d8u))))), xi_fr(pnx_fcw, d9 * d9)))));
    if (d11 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        x1 = d11;
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
        goto L_101d4744;
    }
    loc_18 = t7;
    loc_1c_f = (double)(float)d8;
    loc_30_f = d9;
    loc_28_f = d10;
    x1 = d11;
    x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
E_101d45d3:
    t12 = xi_ld32(XI_PTR(unsigned char *, edi) + (88));
    d13 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x1);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t12));
    d14 = (double)(float)xi_fr(pnx_fcw, d13 * x0);
    xi_stf32(pnx_sp0 + (-44), (float)((float)d14));
    d15 = (double)(float)xi_fr(pnx_fcw, d13 * loc_28_f);
    xi_stf32(pnx_sp0 + (-40), (float)((float)d15));
    d16 = xi_fr(pnx_fcw, d15 * (double)(XI_GLOBAL(float, 0x1032a3acu)));
    d17 = xi_fr(pnx_fcw, d14 * (double)(XI_GLOBAL(float, 0x1032a3acu)));
    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_30_f * d13) * (double)(XI_GLOBAL(float, 0x1032a3acu)));
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d16));
    d19 = xi_fr(pnx_fcw, d18 + (double)xi_ldf32(pnx_sp0 + (-32)));
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d19));
    d20 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-32)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (80)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d20));
    d21 = xi_fr(pnx_fcw, loc_1c_f - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (84)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d21));
    t22 = xi_ld32(XI_PTR(unsigned char *, edi) + (76));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t22));
    d23 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(loc_18) - cow_bits2f(t12));
    xi_stf32(pnx_sp0 + (-24), (float)((float)d23));
    d24 = xi_fr(pnx_fcw, (double)(float)d19 - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (68)));
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d24));
    d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 + loc_1c_f) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72)));
    xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d25));
    d26 = xi_fr(pnx_fcw, (double)(float)d21 * (double)(XI_GLOBAL(float, 0x1032b15cu)));
    d27 = xi_fr(pnx_fcw, (double)(float)d20 * (double)(XI_GLOBAL(float, 0x1032b15cu)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d26));
    d28 = xi_fr(pnx_fcw, d23 * (double)(XI_GLOBAL(float, 0x1032b15cu)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d28));
    d29 = xi_fr(pnx_fcw, (double)(float)d24 * (double)(XI_GLOBAL(float, 0x1032b15cu)));
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d29));
    d30 = xi_fr(pnx_fcw, (double)(float)d25 * (double)(XI_GLOBAL(float, 0x1032b15cu)));
    xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d30));
    d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d16 + cow_bits2f(loc_18)) - cow_bits2f(t22)) * (double)(XI_GLOBAL(float, 0x1032b15cu)));
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d31));
    d32 = xi_fr(pnx_fcw, d27 + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (80)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d32));
    d33 = xi_fr(pnx_fcw, (double)(float)d26 + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (84)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d33));
    d34 = xi_fr(pnx_fcw, (double)(float)d28 + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (88)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d34));
    d35 = xi_fr(pnx_fcw, (double)(float)d29 + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (68)));
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d35));
    d36 = xi_fr(pnx_fcw, (double)(float)d30 + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72)));
    xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d36));
    d37 = xi_fr(pnx_fcw, (double)(float)d31 + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76)));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d37));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    *out_edx = t22;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);

    t38 = (Camera_SetTargetIfMoved(XI_CAST(unsigned char *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), edi, esi, 0u, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_101d4717:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);

    (Camera_SetPosition(edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_101d4723: ;
E_101d4723:
    t40 = xi_ld32(XI_PTRP(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (2)) * 4u + 0x4cu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t40));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);

    (YkMyroom_HideOccluders((unsigned char *)(uintptr_t)(uintptr_t)(self), t40, edx, (pnx_esp - 0x8u), t40, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_101d473a:
    *out_ebx = xi_ld32(pnx_sp0 + (-52));
    *out_esi = xi_ld32(pnx_sp0 + (-60));
    *out_edi = xi_ld32(pnx_sp0 + (-64));
    *out_ebp = xi_ld32(pnx_sp0 + (-56));
    return;
L_101d4744: ;
E_101d4744:
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
L_101d4748: ;
E_101d4748:
    *out_ebx = loc_34;
    *out_esi = loc_3c;
    *out_edi = loc_40;
    *out_ebp = loc_38;
    return;
}
