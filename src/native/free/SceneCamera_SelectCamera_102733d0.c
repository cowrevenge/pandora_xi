/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102733d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SceneCamera_SelectCamera_102733d0.h"
#include "SceneCamera_SetCameraEntry_102734b0.h"
#include "SqsnScene_SetCursorIfInRange_1028f4c0.h"
#include "SqsnScene_SetEntryField8_1028ec50.h"

void SceneCamera_SelectCamera(uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (XI_GLOBAL(uint32_t, 0x1099b0f4u));
    d2 = (double)(XI_GLOBAL(float, 0x1099b138u));
    d3 = (double)(XI_GLOBAL(float, 0x103295d8u));
    XI_GLOBAL(uint32_t, 0x1099b12cu) = (uint32_t)(t1);
;
    XI_GLOBAL(uint32_t, 0x1099b0f4u) = (uint32_t)(arg1);
;
    XI_GLOBAL(uint32_t, 0x1099b130u) = (uint32_t)(arg1);
;
    if (!(d2 <= d3))
    {
        ecx = t1;
        goto L_1027343b;
    }
    ecx = t1;
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x1099b1b4u + arg1 * 4u));
    *out_eax = t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (SqsnScene_SetCursorIfInRange(XI_CAST(uint32_t *, 0x1099b13cu), t4), 0u);
    eax = t5;
    esi = 0u;
L_10273417: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x1099b1b4u + (XI_GLOBAL(uint32_t, 0x1099b0f4u)) * 4u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (SqsnScene_SetEntryField8(0x1099b13cu, esi, t6), 0u);
    if ((int32_t)(esi + 1u) < 4)
    {
        eax = t7;
        esi = esi + 1u;
        goto L_10273417;
    }
    return;
L_1027343b: ;
    t8 = (XI_GLOBAL(uint32_t, 0x1099b0d8u));
    XI_GLOBAL(uint32_t, 0x1099b134u) = (uint32_t)(0u);
;
    t9 = (t8 & 0xffff00ffu) | (uint8_t)(t8 >> 8u | 1u) << 8u;
    XI_GLOBAL(uint32_t, 0x1099b0d8u) = (uint32_t)(t9);
;
    t10 = 0x1099b33cu + ecx * 0x7cu;
    t11 = 0x1099b1d0u + ecx * 0x34u;
    *out_ecx = ecx * 0xdu;
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0x4u;
    (SceneCamera_SetCameraEntry(6u, t11, t10, (pnx_esp - 0x10u), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_eax = (XI_GLOBAL(uint32_t, 0x1099b1ccu));
    *out_edx = t13;
    t14 = (XI_GLOBAL(uint32_t, 0x1099b1ccu));
    pnx_esp = pnx_sp0_src - 0x4u;
    t15 = (SqsnScene_SetCursorIfInRange(XI_CAST(uint32_t *, 0x1099b13cu), t14), 0u);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    esi = 0u;
L_1027348b: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t17 = (SqsnScene_SetEntryField8(0x1099b13cu, esi, (XI_GLOBAL(uint32_t, 0x1099b1ccu))), 0u);
    t18 = (*out_edx);
    if ((int32_t)(esi + 1u) < 4)
    {
        eax = t17;
        edx = t18;
        esi = esi + 1u;
        goto L_1027348b;
    }
    return;
}
