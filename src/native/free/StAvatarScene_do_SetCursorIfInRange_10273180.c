/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarScene_do_SetCursorIfInRange_10273180.h"
#include "SceneCamera_SetCameraEntry_102734b0.h"
#include "SqsnScene_SetCursorIfInRange_1028f4c0.h"
#include "SqsnScene_SetEntryField8_1028ec50.h"

void StAvatarScene_do_SetCursorIfInRange(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d2;
    double d3;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)arg1 > 0)
    {
        eax = arg1;
    }
    else
    {
        eax = 6u;
    }
    t1 = (XI_GLOBAL(uint32_t, 0x1099b0f4u));
    XI_GLOBAL(uint32_t, 0x1099b12cu) = (uint32_t)(t1);
;
    XI_GLOBAL(uint32_t, 0x1099b0f4u) = (uint32_t)(t1 + 1u);
;
    if ((int32_t)(t1 + 1u) < (int32_t)eax)
    {
        ecx = t1;
        edx = t1 + 1u;
    }
    else
    {
        ecx = t1;
        XI_GLOBAL(uint32_t, 0x1099b0f4u) = (uint32_t)(0u);
;
        edx = 0u;
    }
    d2 = (double)(XI_GLOBAL(uint32_t, 0x1099b138u));
    d3 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    XI_GLOBAL(uint32_t, 0x1099b130u) = (uint32_t)(edx);
;
    if (!(d2 <= d3)) goto L_10273203;
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x1099b1b4u + edx * 4u));
    *out_eax = t4;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t5 = (SqsnScene_SetCursorIfInRange(XI_CAST(uint32_t *, 0x1099b13cu), t4), 0u);
    eax = t5;
    esi = 0u;
L_102731df: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x1099b1b4u + (XI_GLOBAL(uint32_t, 0x1099b0f4u)) * 4u));
    *out_eax = eax;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = (SqsnScene_SetEntryField8(0x1099b13cu, esi, t6), 0u);
    t8 = in_edx;
    if ((int32_t)(esi + 1u) < 4)
    {
        eax = t7;
        esi = esi + 1u;
        goto L_102731df;
    }
    eax = t7;
    edx = t8;
    *out_edx = edx;
    return;
L_10273203: ;
    t9 = (XI_GLOBAL(uint32_t, 0x1099b0d8u));
    XI_GLOBAL(uint32_t, 0x1099b134u) = (uint32_t)(0u);
;
    t10 = (t9 & 0xffff00ffu) | (uint8_t)(t9 >> 8u | 1u) << 8u;
    XI_GLOBAL(uint32_t, 0x1099b0d8u) = (uint32_t)(t10);
;
    t11 = 0x1099b33cu + ecx * 0x7cu;
    t12 = 0x1099b1d0u + ecx * 0x34u;
    *out_ecx = ecx * 0xdu;
    *out_edx = t12;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (SceneCamera_SetCameraEntry(6u, t12, t11, ecx, edx, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t13 = in_ecx;
    t14 = in_edx;
    *out_eax = (XI_GLOBAL(uint32_t, 0x1099b1ccu));
    *out_edx = t14;
    t15 = (XI_GLOBAL(uint32_t, 0x1099b1ccu));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t16 = (SqsnScene_SetCursorIfInRange(XI_CAST(uint32_t *, 0x1099b13cu), t15), 0u);
    t17 = in_edx;
    eax = t16;
    edx = t17;
    esi = 0u;
L_10273253: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    t18 = (SqsnScene_SetEntryField8(0x1099b13cu, esi, (XI_GLOBAL(uint32_t, 0x1099b1ccu))), 0u);
    t19 = in_edx;
    if ((int32_t)(esi + 1u) < 4)
    {
        eax = t18;
        edx = t19;
        esi = esi + 1u;
        goto L_10273253;
    }
    eax = t18;
    edx = t19;
    *out_edx = edx;
    return;
}
