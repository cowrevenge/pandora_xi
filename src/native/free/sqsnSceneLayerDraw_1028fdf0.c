/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028fdf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsnSceneLayerDraw_1028fdf0.h"
#include "SqShadowVolumeDraw_CopyBounds_102a2150.h"
#include "SqsnScene_DrawFadeSprite_1028ffa0.h"
#include "SqsnScene_SetupLayerLights_1028f700.h"
#include "sqgxMatrixCamera_10283d80.h"
#include "sqrdCamera_Apply_10291200.h"

void sqsnSceneLayerDraw(uint32_t pnx_entry, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax = (*out_eax);
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1028fe4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028fe4a;
    case 0x1028fe62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028fe62;
    case 0x1028fe69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028fe69;
    case 0x1028fe78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028fe78;
    case 0x1028fe85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028fe85;
    case 0x1028fe8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028fe8e;
    case 0x1028fe96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028fe96;
    case 0x1028fe9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028fe9f;
    case 0x1028feb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028feb0;
    case 0x1028febfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028febf;
    case 0x1028fed5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028fed5;
    case 0x1028feedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028feed;
    case 0x1028fefau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028fefa;
    case 0x1028ff11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028ff11;
    case 0x1028ff19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028ff19;
    case 0x1028ff2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028ff2c;
    case 0x1028ff30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028ff30;
    case 0x1028ff4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028ff4d;
    case 0x1028ff55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028ff55;
    case 0x1028ff5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028ff5c;
    case 0x1028ff62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028ff62;
    case 0x1028ff7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028ff7a;
    case 0x1028ff85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028ff85;
    case 0x1028ff8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028ff8e;
    default: break;
    }
E_1028fdf0:
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (24)) + xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (72)) + 8u)) * 0xcu));
    t2 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    *out_eax = (sqrdCamera_Apply(t1, (uint32_t *)(uintptr_t)(eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (24)) + xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, t2) + (72)) + 8u)) * 0xcu + 4u));
    pnx_esp = pnx_sp0_src - 0x18u;
    *out_eax = (sqgxMatrixCamera(t3, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, t2) + (72)) + 4u)) <= 0)
    {
        edi = t2;
        goto L_1028febf;
    }
    eax = arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, t2) + (72));
    ebx = 0u;
    edi = t2;
L_1028fe4a: ;
E_1028fe4a:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (40)) + xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, eax) + (36)))) * 0x90u + 0x1cu)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (36));
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (40)) + xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, eax) + (36)))) * 0x90u;
E_1028fe62:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) != 0u)
        {
E_1028fe69:
            t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (SqShadowVolumeDraw_CopyBounds(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))), XI_CAST(uint32_t *, t4), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
            t5 = (*out_edx);
            edx = t5;
        }
E_1028fe78:
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (24))) + (0)) != 0xf0001u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (24))) + (0));
            goto L_1028fe8e;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (24))) + (0));
E_1028fe85:
        if ((xi_ld8(XI_PTR(unsigned char *, eax) + (132)) & 2u) != 0u) goto L_1028fe9f;
L_1028fe8e: ;
E_1028fe8e:
        if (ecx != 0xf0002u) goto L_1028feb0;
E_1028fe96:
        if ((xi_ld8(XI_PTR(unsigned char *, eax) + (356)) & 4u) == 0u) goto L_1028feb0;
L_1028fe9f: ;
E_1028fe9f:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t6 = (SqsnScene_SetupLayerLights(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, in_ebp, ebx, edi, esi, in_ebp, ebx, edi, esi, (pnx_esp - 0xcu), edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        *out_eax = pnx_gcall_at(pnx_esp, 0x1028f4e0u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(esi));
    }
L_1028feb0: ;
E_1028feb0:
    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 4u)))
    {
        eax = arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72));
        ebx = ebx + 1u;
        goto L_1028fe4a;
    }
L_1028febf: ;
E_1028febf:
    t9 = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
    arg_0x4 = (uint32_t)(0u);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + t9 + 4u)) <= 0)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + t9 + 4u));
        loc_4 = 0u;
        goto L_1028ff7a;
    }
    eax = arg2 * 0x2cu + t9;
    ecx = 0u;
    loc_4 = 0u;
L_1028fed5: ;
E_1028fed5:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (40)) + xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, eax) + (36)))) * 0x90u + 0x1cu)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (36));
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (40)) + xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, eax) + (36)))) * 0x90u;
E_1028feed:
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (24))) + (0)) != 0xf0001u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (24))) + (0));
E_1028ff11:
            if (ecx == 0xf0002u)
            {
E_1028ff19:
                t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (356));
                xi_st32(XI_PTR(unsigned char *, eax) + (356), (uint32_t)(t11 & 0xfffffffbu));
                ecx = t11 & 0xfffffffbu;
                loc_4 = t11;
            }
E_1028ff2c:
            ebx = loc_4;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
E_1028fefa:
            t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (132));
            xi_st32(XI_PTR(unsigned char *, eax) + (132), (uint32_t)(t10 & 0xfffffffdu));
            ecx = t10 & 0xfffffffdu;
            ebx = t10;
            loc_4 = t10;
        }
E_1028ff30:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t12 = (SqsnScene_SetupLayerLights(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, in_ebp, ebx, edi, esi, in_ebp, ebx, edi, esi, (pnx_esp - 0xcu), edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        *out_eax = pnx_gcall_at(pnx_esp, 0x1028f4e0u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(esi));
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (24))) + (0)) != 0xf0001u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (24))) + (0));
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
E_1028ff55:
            if (eax == 0xf0002u)
            {
E_1028ff5c:
                xi_st32(XI_PTR(unsigned char *, esi) + (356), (uint32_t)(ebx));
            }
        }
        else
        {
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
E_1028ff4d:
            xi_st32(XI_PTR(unsigned char *, esi) + (132), (uint32_t)(ebx));
        }
    }
E_1028ff62:
    t15 = arg_0x4 + 1u;
    t16 = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
    arg_0x4 = (uint32_t)(t15);
    if ((int32_t)t15 < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + t16 + 4u)))
    {
        eax = arg2 * 0x2cu + t16;
        ecx = t15;
        goto L_1028fed5;
    }
    edx = t16;
L_1028ff7a: ;
E_1028ff7a:
    if (xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0xcu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, edi) + (72)) + 0xcu));
E_1028ff85:
        *out_ebp = arg2 * 0x2cu;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        *out_eax = (SqsnScene_DrawFadeSprite(0u, edi, edi, edx, esi, esi, (pnx_esp - 0x8u), edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    }
E_1028ff8e:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
