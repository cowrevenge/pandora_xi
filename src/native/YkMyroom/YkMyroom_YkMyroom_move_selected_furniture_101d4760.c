/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d4760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_move_selected_furniture_101d4760.h"
#include "Camera_SetPosition_1001e760.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"
#include "YkMyroom_HideOccluders_101d4310.h"

void YkMyroom_YkMyroom_move_selected_furniture(uint32_t pnx_entry, struct YkMyroom *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x48u;
double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d17;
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
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_18_f;
    double loc_20_f;
    double loc_2c_f;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t t1;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    double x1;
    ;
;
    switch (pnx_entry)
    {
    case 0x101d4775u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_101d4775;
    case 0x101d479au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebp = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-56)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_101d479a;
    case 0x101d479fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d479f;
    case 0x101d47b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d47b2;
    case 0x101d47bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d47ba;
    case 0x101d47c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d47c4;
    case 0x101d47d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d47d4;
    case 0x101d47e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d47e5;
    case 0x101d47fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d47fd;
    case 0x101d4801u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d4801;
    case 0x101d4825u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d4825;
    case 0x101d4880u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101d4880;
    case 0x101d49dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d49da;
    case 0x101d49e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d49e6;
    case 0x101d49fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d49fd;
    case 0x101d4a07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101d4a07;
    case 0x101d4a0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_101d4a0b;
    default: break;
    }
E_101d4760:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_edi));
    if (arg1 == 0u)
    {
        loc_34 = in_ebx;
        loc_38 = in_ebp;
        loc_3c = in_esi;
        loc_40 = in_edi;
        goto L_101d4a0b;
    }
E_101d4775:
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, arg1) + (2)) * 4u + (arg_0x8 == 9u) * 0x144u + 0x4cu)) == 0u)
    {
        loc_34 = in_ebx;
        loc_38 = in_ebp;
        loc_3c = in_esi;
        loc_40 = in_edi;
        goto L_101d4a0b;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, arg1) + (2)) + (arg_0x8 == 9u) * 0x51u;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, arg1) + (2)) * 4u + (arg_0x8 == 9u) * 0x144u + 0x4cu));
    edx = arg_0x8;
    edi = (arg_0x8 == 9u) * 0x51u;
E_101d479a:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t1 = (YkFurniture_YkFurniture_get_third_actor_model(ecx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t1;
E_101d479f:
    if (eax == 0u) goto L_101d49e6;
    ebp = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (80));
    esi = eax;
E_101d47b2:
    if (ebp == 0u) goto L_101d49e6;
E_101d47ba:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    eax = t2;
E_101d47c4:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    eax = t4;
E_101d47d4:
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
    *out_eax = t5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    eax = t6;
E_101d47e5:
    t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xcu));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (452))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), 0xcu, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    eax = t8;
E_101d47fd:
    if ((uint8_t)eax != 0u)
    {
E_101d4801:
        d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) - (double)xi_ldf32(pnx_sp0 + (-44))) * (double)(XI_GLOBAL(float, 0x10329a08u))) + (double)xi_ldf32(pnx_sp0 + (-44)));
        xi_stf32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, arg1) + (2)) * 4u + 0x2d4u), (float)((float)d9));
    }
E_101d4825:
    d10 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, arg1) + (2)) * 4u + 0x2d4u));
    xi_stf32(pnx_sp0 + (-44), (float)((float)d10));
    d11 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, arg1) + (2)) * 4u + 0x2d4u)) - (double)(XI_GLOBAL(float, 0x1032b15cu)));
    d12 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-48));
    xi_stf32(pnx_sp0 + (-32), (float)((float)d12));
    d13 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-40));
    xi_stf32(pnx_sp0 + (-24), (float)((float)d13));
    d14 = xi_fr(pnx_fcw, d11 - d10);
    d15 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, -(double)xi_ldf32(pnx_sp0 + (-40)) * d13) + xi_fr(pnx_fcw, d14 * d14)) + xi_fr(pnx_fcw, d12 * d12))));
    if (d15 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        x1 = d15;
        x0 = d14;
        goto L_101d4a07;
    }
    loc_2c_f = d10;
    loc_20_f = d12;
    loc_18_f = d13;
    x1 = d15;
    x0 = d14;
E_101d4880:
    t16 = xi_ld32(XI_PTR(unsigned char *, ebp) + (88));
    d17 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x1);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t16));
    t18 = xi_ld32(XI_PTR(unsigned char *, ebp) + (68));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t18));
    t19 = xi_ld32(XI_PTR(unsigned char *, ebp) + (72));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t19));
    d20 = (double)(float)xi_fr(pnx_fcw, d17 * x0);
    xi_stf32(pnx_sp0 + (-28), (float)((float)d20));
    d21 = (double)(float)xi_fr(pnx_fcw, d17 * loc_18_f);
    xi_stf32(pnx_sp0 + (-24), (float)((float)d21));
    t22 = xi_ld32(XI_PTR(unsigned char *, ebp) + (76));
    d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_2c_f + (double)(XI_GLOBAL(float, 0x1032b15cu))) * (double)(XI_GLOBAL(float, 0x103384c4u)));
    arg_0x8 = (float)((float)d23);
    d24 = xi_fr(pnx_fcw, (double)arg_0x8 * d21);
    d25 = xi_fr(pnx_fcw, (double)arg_0x8 * d20);
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d24));
    d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d23 * xi_fr(pnx_fcw, loc_20_f * d17)) + (double)xi_ldf32(pnx_sp0 + (-48)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d26));
    d27 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-48)) - (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (80)));
    d28 = xi_fr(pnx_fcw, (double)(float)d24 + (double)xi_ldf32(pnx_sp0 + (-40)));
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d27));
    d29 = xi_fr(pnx_fcw, loc_2c_f - (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (84)));
    xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d29));
    d30 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) - cow_bits2f(t16));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t22));
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d30));
    d31 = (double)(float)xi_fr(pnx_fcw, (double)(float)d26 - cow_bits2f(t18));
    xi_stf32(pnx_sp0 + (-32), (float)((float)d31));
    d32 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d25 + loc_2c_f) - cow_bits2f(t19));
    xi_stf32(pnx_sp0 + (-28), (float)((float)d32));
    d33 = xi_fr(pnx_fcw, (double)(float)d29 * (double)(XI_GLOBAL(float, 0x1032b15cu)));
    d34 = xi_fr(pnx_fcw, (double)(float)d27 * (double)(XI_GLOBAL(float, 0x1032b15cu)));
    xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d33));
    d35 = xi_fr(pnx_fcw, (double)(float)d30 * (double)(XI_GLOBAL(float, 0x1032b15cu)));
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d35));
    d36 = xi_fr(pnx_fcw, d31 * (double)(XI_GLOBAL(float, 0x1032b15cu)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d36));
    d37 = xi_fr(pnx_fcw, d32 * (double)(XI_GLOBAL(float, 0x1032b15cu)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d37));
    d38 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d28 - cow_bits2f(t22)) * (double)(XI_GLOBAL(float, 0x1032b15cu)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d38));
    d39 = xi_fr(pnx_fcw, d34 + (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (80)));
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d39));
    d40 = xi_fr(pnx_fcw, (double)(float)d33 + (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (84)));
    xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d40));
    d41 = xi_fr(pnx_fcw, (double)(float)d35 + (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (88)));
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d41));
    d42 = xi_fr(pnx_fcw, (double)(float)d36 + (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (68)));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d42));
    d43 = xi_fr(pnx_fcw, (double)(float)d37 + (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (72)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d43));
    d44 = xi_fr(pnx_fcw, (double)(float)d38 + (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (76)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d44));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
    *out_edx = t22;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    t45 = (Camera_SetTargetIfMoved(XI_CAST(unsigned char *, ebp), (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), edi, esi, 0u, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
E_101d49da:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    (Camera_SetPosition(ebp, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_101d49e6: ;
E_101d49e6:
    t47 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, arg1) + (2)) * 4u + 0x4cu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t47));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
    (YkMyroom_HideOccluders(XI_PTRP(unsigned char *, self), t47, edx, (pnx_esp - 0x8u), t47, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_101d49fd:
    *out_ebx = xi_ld32(pnx_sp0 + (-52));
    *out_esi = xi_ld32(pnx_sp0 + (-60));
    *out_edi = xi_ld32(pnx_sp0 + (-64));
    *out_ebp = xi_ld32(pnx_sp0 + (-56));
    return;
L_101d4a07: ;
E_101d4a07:
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
L_101d4a0b: ;
E_101d4a0b:
    *out_ebx = loc_34;
    *out_esi = loc_3c;
    *out_edi = loc_40;
    *out_ebp = loc_38;
    return;
}
