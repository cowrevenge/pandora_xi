/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019de50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboardConfigMenu_do_set_master_volume_and_reset_1019de50.h"
#include "Gfx_ApplyAspectScale_10002e80.h"
#include "YmMusicServer_SetBaseVolume_100372a0.h"
#include "YmSoundElem_SetBaseVolume_10035e80.h"
#include "music_volume_config_apply_100372e0.h"

void FsKeyboardConfigMenu_do_set_master_volume_and_reset(unsigned char *self, uint32_t arg1, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d8;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    if (arg1 - 0xa8u > 7u) goto L_1019defa;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1019df00u + arg1 * 4u - 0x2a0u));
    switch (t1 - XI_RD)
    {
    case 0x1019de69u: goto L_1019de69;
    case 0x1019deb8u: goto L_1019deb8;
    case 0x1019ded5u: goto L_1019ded5;
    case 0x1019dee9u: goto L_1019dee9;
    case 0x1019defau: goto L_1019defa;
    default: XI_TRAP(0x1019de62u, "switch");
    }
    return;
L_1019de69: ;
    t6 = arg_0x8 & ((int32_t)arg_0x8 <= 0) - 1u;
    t7 = arg_0x8;
    arg_0x8 = (uint32_t)(t6);
    xi_st32(self + (40), (uint32_t)(t6));
    d8 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)(XI_GLOBAL(float, 0x10329a18u)));
    arg_0x8 = xi_as_u32((float)((float)d8));
    *out_eax = t6;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = ((int32_t)t7 <= 0) - 1u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t9 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10035ec0u)(0x3f800000u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    *out_ecx = t10;
    *out_edx = t11;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t12 = (music_volume_config_apply(0x3f800000u, 0u, 0x3f800000u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    t15 = arg_0x8;
    *out_ecx = t13;
    *out_edx = t14;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t16 = (YmSoundElem_SetBaseVolume(XI_CAST(unsigned char *, t15), 0u, t15, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    (YmMusicServer_SetBaseVolume(t15, 0u, t15, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_1019deb8: ;
    t4 = arg_0x8 & ((int32_t)arg_0x8 <= 0) - 1u;
    t5 = arg_0x8;
    xi_st32(self + (48), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
    Gfx_ApplyAspectScale(XI_CAST(unsigned char *, t4), t4, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_1019ded5: ;
    t3 = ((int32_t)arg_0x8 <= 0) - 1u & arg_0x8;
    xi_st32(self + (52), (uint32_t)(t3));
    return;
L_1019dee9: ;
    t2 = ((int32_t)arg_0x8 <= 0) - 1u & arg_0x8;
    xi_st32(self + (60), (uint32_t)(t2));
L_1019defa: ;
    return;
}
