/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101481d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaJob_OnKeyDown_101481d0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkPersonaJob_OnKeyDown_inner_step_10148190.h"
#include "DancerJobChangeExit_1024ce30.h"
#include "JkJobChangeRoot_SetJob_1024c910.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t CTkPersonaJob_OnKeyDown(unsigned char *self, uint32_t in_af, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        goto L_1014829e;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    if ((int16_t)(uint16_t)arg_0x8 <= 8)
    {
        eax = (uint32_t)(int16_t)(uint16_t)arg_0x8 * 2u - 1u;
        ebx = (uint32_t)(int16_t)(uint16_t)arg_0x8;
    }
    else
    {
        ebx = (uint32_t)(int16_t)(uint16_t)arg_0x8;
        eax = ebx * 2u - 0x10u;
    }
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (CTkPersonaJob_OnKeyDown_inner_step(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) <= 0)
    {
        ecx = t2;
        edx = t3;
        edi = t1;
        goto L_10148232;
    }
    edx = t3;
    edi = t1;
    pf = PARITY((uint8_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)));
    zf = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 0u;
    sf = (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) < 0;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u)) & 1u << (edi & 0x1fu)) != 0u)
    {
        ecx = edi;
        goto L_10148232;
    }
    eax = 1u << (edi & 0x1fu);
    ecx = edi;
    t4 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_ebx = t5;
    *out_edx = edx;
    t6 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t5), in_af, 0u, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, 0u, 0u, 0u, 0u, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), t4, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t7 = (*out_edx);
    *out_edi = edi;
    *out_edx = t7;
    { pnx_callee_eax = (*out_eax); CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, t5), in_af, 0u, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, 0u, 0u, 0u, reg_ebp, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    ecx = t8;
    edx = t9;
L_10148235: ;
    if ((uint32_t)(int16_t)(uint16_t)arg_0x4 == 5u)
    {
        cf = (uint32_t)(int16_t)(uint16_t)arg_0x4 < 5u;
        pf = PARITY((uint8_t)((uint32_t)(int16_t)(uint16_t)arg_0x4 - 5u));
        zf = (uint32_t)(int16_t)(uint16_t)arg_0x4 == 5u;
        sf = (int32_t)((uint32_t)(int16_t)(uint16_t)arg_0x4 - 5u) < 0;
        of = (((uint32_t)(int16_t)(uint16_t)arg_0x4 ^ 5u) & ((uint32_t)(int16_t)(uint16_t)arg_0x4 ^ (uint32_t)(int16_t)(uint16_t)arg_0x4 - 5u)) >> 0x1fu;
        goto L_1014824d;
    }
    eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 5u;
    if (eax != 1u)
    {
        eax = eax - 1u;
    }
    else
    {
        eax = eax - 1u;
        *out_ebx = in_ebx;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t10 = (DancerJobChangeExit(0u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
L_10148248: ;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10148232: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(ebx));
    goto L_10148235;
L_1014824d: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u)) & 1u << (edi & 0x1fu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u));
        ecx = edi;
        edx = 1u << (edi & 0x1fu);
        goto L_10148294;
    }
    ecx = edi;
    edx = 1u << (edi & 0x1fu);
    if (edi == (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u)))
    {
        eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u));
        goto L_10148294;
    }
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u));
    if (edi == (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)))
    {
        ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u));
        goto L_10148294;
    }
    *out_edx = edx;
    JkJobChangeRoot_SetJob(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669140u))), edi);
    t12 = (*out_edx);
    *out_edx = t12;
    { pnx_callee_eax = (*out_eax); t13 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, (*out_ebx), (*out_edi), reg_esi, 0u, (*out_ebx), (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), 0x103715f8u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t14 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t14;
    return t13;
L_10148294: ;
    *out_eax = eax;
    *out_edx = edx;
    t15 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t16 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t16;
    return t15;
L_1014829e: ;
    if ((uint16_t)arg_0x4 != 5u)
    {
        edx = in_edx;
        goto L_10148248;
    }
    if ((XI_GLOBAL(uint32_t, 0x105782bcu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105782bcu));
        edx = in_edx;
        goto L_10148248;
    }
    eax = (XI_GLOBAL(uint32_t, 0x105782bcu));
    t17 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
    arg_0x8 = 0u;
    arg_0x4 = t17;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t17;
    return CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), arg_0x4, arg_0x8, t17, out_edx);
}
