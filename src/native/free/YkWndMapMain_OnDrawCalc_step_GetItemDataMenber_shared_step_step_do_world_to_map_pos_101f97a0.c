/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f97a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_step_do_world_to_map_pos_101f97a0.h"
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_101cbdb0.h"
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_a_101cbd70.h"
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_b_101cbd30.h"
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_c_101cbcf0.h"
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_d_101cbcb0.h"
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_e_101cbc70.h"
#include "YkWndMapMain_do_world_to_map_pos_101f9950.h"

uint32_t YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_step_do_world_to_map_pos(unsigned char *self, uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d20;
    double d21;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_10_f;
    uint32_t loc_14;
    uint32_t loc_18;
    double loc_8_f;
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
    uint32_t t2;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    eax = in_eax;
    ebx = 0u;
    loc_14 = 0u;
L_101f97af: ;
    loc_18 = 0u;
L_101f97b7: ;
    if (xi_ld16(XI_PTR(unsigned char *, ebx + xi_ld32(self + (1724)) + 4u)) == 0u) goto L_101f98dc;
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx + xi_ld32(self + (1724)) + 4u));
    esi = ebx + xi_ld32(self + (1724));
    if ((uint16_t)eax != (uint32_t)(int16_t)xi_ld16(self + (256))) goto L_101f98dc;
    eax = (uint16_t)eax;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (6)) != xi_ld16(self + (258))) goto L_101f98dc;
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (2)) > 0xau)
    {
        eax = (eax & 0xffffff00u) | 1u;
        ecx = xi_ld16(XI_PTR(unsigned char *, esi) + (2));
        edx = xi_ld8(XI_PTR(unsigned char *, esi) + (7));
        goto L_101f983c;
    }
    eax = (eax & 0xffffff00u) | 1u;
    ecx = xi_ld16(XI_PTR(unsigned char *, esi) + (2));
    edx = xi_ld8(XI_PTR(unsigned char *, esi) + (7));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101f991cu + ecx * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101f980bu: goto L_101f980b;
    case 0x101f9813u: goto L_101f9813;
    case 0x101f981bu: goto L_101f981b;
    case 0x101f9823u: goto L_101f9823;
    case 0x101f982bu: goto L_101f982b;
    case 0x101f9833u: goto L_101f9833;
    case 0x101f983cu: goto L_101f983c;
    default: XI_TRAP(0x101f9804u, "switch");
    }
    return 0;
L_101f980b: ;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t17 = YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_e(edx, eax, (pnx_sp0_src - 0x30u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
L_101f9839: ;
L_101f983c: ;
    d20 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (8)) * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    d21 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (12)) * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    if ((uint16_t)(-(xi_ld16(XI_PTR(unsigned char *, esi) + (2)) < 0xcu) & ((edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (2)))) != (uint16_t)arg2)
    {
        ecx = -(xi_ld16(XI_PTR(unsigned char *, esi) + (2)) < 0xcu) & ((edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (2)));
        edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (2));
        loc_10_f = d20;
        loc_8_f = d21;
        goto L_101f9891;
    }
    ecx = -(xi_ld16(XI_PTR(unsigned char *, esi) + (2)) < 0xcu) & ((edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (2)));
    edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (2));
    loc_10_f = d20;
    loc_8_f = d21;
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) != (uint16_t)arg3)
    {
        edx = (edx & 0xffff0000u) | (uint16_t)arg3;
        goto L_101f9891;
    }
    edx = (edx & 0xffff0000u) | (uint16_t)arg3;
    if ((uint8_t)arg4 != 0u) goto L_101f98dc;
    edi = xi_ld32(XI_PTR(unsigned char *, 0x10382194u + (uint16_t)ecx * 8u));
L_101f9899: ;
    if ((uint8_t)eax == 0u)
    {
        edx = xi_ld8(XI_PTR(unsigned char *, 0x10382190u + (uint16_t)ecx * 8u));
        ecx = (uint16_t)ecx << 3u;
        eax = xi_ld8(XI_PTR(unsigned char *, 0x10382191u + ecx));
    }
    else
    {
        edx = xi_ld8(XI_PTR(unsigned char *, 0x10382190u + (uint16_t)ecx * 8u));
        eax = 0xffffffffu;
    }
    t22 = arg_0x4;
    *out_ebx = ebx;
    *out_eax = cow_f2bits(loc_8_f);
    pnx_esp = pnx_sp0_src - 0x28u;
    t23 = (uint32_t)(uintptr_t)((YkWndMapMain_do_world_to_map_pos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t22, cow_f2bits(loc_10_f), cow_f2bits(loc_8_f), edx, eax, edi, edi, (uint32_t *)(uintptr_t)(out_ecx)), 0u));
    if ((uint8_t)t23 == 0u)
    {
        eax = t23;
        goto L_101f98f1;
    }
    arg_0x4 = (uint32_t)(arg_0x4 + 1u);
L_101f98dc: ;
    if ((int32_t)(loc_18 + 1u) < 32)
    {
        eax = loc_18 + 1u;
        ebx = ebx + 0x14u;
        loc_18 = loc_18 + 1u;
        goto L_101f97b7;
    }
    eax = loc_18 + 1u;
L_101f98f1: ;
    if ((int32_t)(loc_14 + 0x280u) < 12800)
    {
        ebx = loc_14 + 0x280u;
        loc_14 = loc_14 + 0x280u;
        goto L_101f97af;
    }
    *out_ebx = in_ebx;
    return arg_0x4;
L_101f9813: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x28u;
    t14 = YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_d(edx, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    goto L_101f9839;
L_101f981b: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x28u;
    t11 = YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_c(edx, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    goto L_101f9839;
L_101f9823: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x28u;
    t8 = YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_b(edx, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    goto L_101f9839;
L_101f982b: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x28u;
    t5 = YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_a(edx, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    goto L_101f9839;
L_101f9833: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x28u;
    t2 = YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper(edx, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    goto L_101f9839;
L_101f9891: ;
    if ((uint8_t)arg4 == 0u) goto L_101f98dc;
    edi = 0x103d3c84u;
    goto L_101f9899;
    return eax;
}
