/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019de50 */
#define XI_TYPED
#include "FsKeyboardConfigMenu_do_set_master_volume_and_reset_1019de50.h"
#include "YmSoundElem_SetBaseVolume_10035e80.h"
#include "YmSoundElem_set_master_volume_and_reset_10035ec0.h"

/* not converted yet: Gfx_ApplyAspectScale */
#ifdef XI_JUDGE32
#include "Gfx_ApplyAspectScale_10002e80.h"
#ifdef XI_STACK
#define Gfx_ApplyAspectScale(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(Gfx_ApplyAspectScale)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define Gfx_ApplyAspectScale(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(Gfx_ApplyAspectScale)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t Gfx_ApplyAspectScale(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define Gfx_ApplyAspectScale(sp, ...) (Gfx_ApplyAspectScale)(__VA_ARGS__)
#endif
void FsKeyboardConfigMenu_do_set_master_volume_and_reset(struct o_1019de50_0 *self, uint32_t arg1, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double d8;
    uint32_t t1;
    void *t10;
    uintptr_t t11;
    uintptr_t t12;
    void *t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t9;
    if ((arg1 - 0xa8u) > 7u)
    {
        goto L_1019defa;
    }
    switch (arg1 - 168u)
    {
        case 0:
            goto L_1019de69;
        case 3:
            goto L_1019deb8;
        case 4:
            goto L_1019ded5;
        case 7:
            goto L_1019dee9;
        case 1:
            ;
        case 2:
            ;
        case 5:
            ;
        case 6:
            goto L_1019defa;
        default:
            XI_TRAP(0x19de62u, "switch");
    }
    return;
L_1019de69:;
    t6 = arg_0x8 & ((((int32_t)arg_0x8) <= 0) - 1u);
    t7 = arg_0x8;
    arg_0x8 = t6;
    self->f_28 = t6;
    d8 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * ((double)g_10329a18));
    arg_0x8 = xi_as_u32((float)((float)d8));
    *out_eax = t6;
    *out_ecx = (uintptr_t)self;
    *out_edx = (((int32_t)t7) <= 0) - 1u;
    t9 = ((XI_AT(-12) YmSoundElem_set_master_volume_and_reset((void *)((struct o_1019de50_0 *)(*out_ecx)), 0x3f800000u, 0x3f800000u, pnx_st, pnx_top, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t10 = ((void *)(*out_ecx));
    t11 = (*out_edx);
    *out_ecx = (uintptr_t)t10;
    *out_edx = t11;
    t12 = XI_CALL_AT(-4, (uintptr_t)c_100372e0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x3f800000u);
    t13 = ((void *)(*out_ecx));
    t14 = (*out_edx);
    t15 = arg_0x8;
    *out_ecx = (uintptr_t)t13;
    *out_edx = t14;
    t16 = ((XI_AT(-20) YmSoundElem_SetBaseVolume(((void *)(*out_ecx)), t15, t15, out_eax, out_ecx, out_edx)), (*out_eax));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    XI_CALL_AT(-12, (uintptr_t)c_100372a0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t15);
    return;
L_1019deb8:;
    t4 = arg_0x8 & ((((int32_t)arg_0x8) <= 0) - 1u);
    t5 = arg_0x8;
    self->f_30 = t4;
    ((uint32_t)Gfx_ApplyAspectScale(-8, (uintptr_t)((void *)(*out_ecx)), t4, (uint32_t)(*out_edx), pnx_st, pnx_top, 0u, out_ecx, out_edx));
    return;
L_1019ded5:;
    t3 = ((((int32_t)arg_0x8) <= 0) - 1u) & arg_0x8;
    self->f_34 = t3;
    return;
L_1019dee9:;
    t2 = ((((int32_t)arg_0x8) <= 0) - 1u) & arg_0x8;
    self->f_3c = t2;
L_1019defa:;
    return;
}

#undef Gfx_ApplyAspectScale

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboardConfigMenu_do_set_master_volume_and_reset(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a2) FsKeyboardConfigMenu_do_set_master_volume_and_reset((struct o_1019de50_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
