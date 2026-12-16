/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10214e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_step_C_10214e70.h"
#include "CTkMouse_CTkMouse_SetMousePoint_10124700.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "game_call_helper_indirect_h_shared_step_step_C_shared_step_10215010.h"

uint32_t menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_step_C(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    t1 = arg_0x4;
    t2 = xi_ld16(self + (380));
    t3 = arg_0x8;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0));
    arg_0x4 = (uint32_t)(t1);
    if ((int32_t)t4 < (int16_t)t2)
    {
        eax = (uint32_t)(int16_t)t2;
        goto L_10214ff8;
    }
    eax = (uint32_t)(int16_t)t2;
    ecx = t3;
    edx = t4;
    edi = t1;
    if ((int32_t)edx > (int32_t)(eax + xi_ld16(self + (388)))) goto L_10214ff8;
    ebx = eax + xi_ld16(self + (388));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) < (int16_t)xi_ld16(self + (382)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (382));
        goto L_10214ff8;
    }
    eax = (uint32_t)(int16_t)xi_ld16(self + (382));
    ebp = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
    if ((int32_t)ebp > (int32_t)(eax + xi_ld16(self + (390)))) goto L_10214ff8;
    if ((uint16_t)edi != 0u) goto L_10214ff8;
    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        goto L_10214ff8;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    t5 = (eax & 0xffffff00u) | (uint8_t)xi_ld16(self + (376)) >> 4u;
    t6 = xi_ld16(self + (376));
    arg_0x8 = (uint32_t)(t5 & 0xfu);
    if ((t5 & 0xfu) != 0u)
    {
        zf = (t5 & 0xfu) == 0u;
        goto L_10214fa5;
    }
    ecx = t5 & 0xfu;
    ebx = (ebx & 0xffff0000u) | t6;
    if ((ebx & 0xfu) == 0u) goto L_10214fa2;
    if ((int32_t)edx < (int16_t)xi_ld16(XI_PTR(unsigned char *, arg3) + (0))) goto L_10214f3e;
    ebx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg3) + (0));
    if ((int32_t)edx > (int32_t)(ebx + xi_ld16(XI_PTR(unsigned char *, arg3) + (8)))) goto L_10214f3a;
    if ((int32_t)ebp < (int16_t)xi_ld16(XI_PTR(unsigned char *, arg3) + (2))) goto L_10214f3a;
    ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg3) + (2));
    if ((int32_t)ebp <= (int32_t)(ecx + xi_ld16(XI_PTR(unsigned char *, arg3) + (10)))) goto L_10214f65;
L_10214f3a: ;
    ecx = arg_0x8;
L_10214f3e: ;
    if ((int32_t)edx < (int16_t)xi_ld16(XI_PTR(unsigned char *, arg4) + (0))) goto L_10214fa2;
    edi = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg4) + (0));
    if ((int32_t)edx > (int32_t)(edi + xi_ld16(XI_PTR(unsigned char *, arg4) + (8)))) goto L_10214fa2;
    if ((int32_t)ebp < (int16_t)xi_ld16(XI_PTR(unsigned char *, arg4) + (2))) goto L_10214fa2;
    edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg4) + (2));
    if ((int32_t)ebp > (int32_t)(edx + xi_ld16(XI_PTR(unsigned char *, arg4) + (10)))) goto L_10214fa2;
L_10214f65: ;
    if (xi_ld32(self + (340)) == (uint32_t)(int16_t)arg5)
    {
        eax = arg4;
    }
    else
    {
        *out_eax = arg4;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-24)));
        t7 = (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
        t8 = in_edx;
        eax = t7;
        edx = t8;
    }
    xi_st8(self + (376), (uint8_t)(xi_ld8(self + (376)) & 0xf0u));
    xi_st32(self + (340), (uint32_t)((uint32_t)(int16_t)arg5));
    arg_0x4 = (uint32_t)(1u);
    *out_eax = eax;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t9 = (uint32_t)(uintptr_t)((game_call_helper_indirect_h_shared_step_step_C_shared_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    return (t9 & 0xffff0000u) | arg_0x4;
L_10214fa2: ;
    zf = (uint16_t)ecx == 0u;
L_10214fa5: ;
    if (zf)
    {
        eax = arg4;
    }
    else
    {
        if (xi_ld32(self + (340)) != (uint32_t)(int16_t)arg5)
        {
            eax = arg4;
        }
        else
        {
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            t10 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg4) + (0)) + (xi_ld16(XI_PTR(unsigned char *, arg4) + (8)) >> 1u);
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t10));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            t11 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg4) + (2)) + (xi_ld16(XI_PTR(unsigned char *, arg4) + (10)) >> 1u);
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t11));
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
            t12 = (CTkMouse_CTkMouse_SetMousePoint(XI_CAST(struct CTkMouse *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0u, (XI_GLOBAL(uint32_t, 0x104e1d4cu)), edi, in_edx, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            xi_st8(self + (376), (uint8_t)(0u));
            arg_0x4 = (uint32_t)(1u);
            eax = t12;
        }
    }
L_10214ff8: ;
    return (eax & 0xffff0000u) | arg_0x4;
    return eax;
}
