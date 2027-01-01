/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10145760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMyRoom2_CTkMyRoom2_OnKeyDown_10145760.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "MogStorageMenu_open_10145c70.h"
#include "PostBoxMenu_open_10145ba0.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "YmSePlayBeep_10037c50.h"
#include "ntGameTimeGet_101039e0.h"

uint32_t CTkMyRoom2_CTkMyRoom2_OnKeyDown(struct CTkMyRoom2 *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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

    if ((uint16_t)arg_0x4 != 6u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg_0x4;
        goto L_10145784;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    arg_0x8 = 1u;
    arg_0x4 = t1;
    return CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), arg_0x4, arg_0x8, t1, in_edx, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_edx);
L_10145784: ;
    if ((uint16_t)eax != 5u)
    {
        edx = in_edx;
        goto L_10145807;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    t2 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 4u, 0u, eax, reg_ebx, in_edx, (pnx_sp0_src - 0xcu), &pnx_callee_ebx, out_ecx, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 != 0u)
    {
        ecx = t3;
        edx = t4;
        goto L_101457a2;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    t5 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x4u), &pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_101457a2: ;
    *out_edx = edx;
    t7 = (XI_GLOBAL(uint32_t, 0x105782b4u));
    { pnx_callee_eax = (*out_eax); t8 = (ntGameTimeGet((pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t9 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t7 + 0x18u)) < t8)
    {
        edx = t9;
        goto L_101457be;
    }
    eax = t8;
    ecx = xi_ld32(XI_PTR(unsigned char *, t7 + 0x18u));
    edx = t9;
    *out_eax = eax;
    *out_edx = edx;
    t10 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x4u), &pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
L_101457be: ;
    if ((uint32_t)(int16_t)(uint16_t)arg_0x8 == 1u)
    {
        eax = (uint32_t)(int16_t)(uint16_t)arg_0x8 - 1u;
        goto L_101457f6;
    }
    eax = (uint32_t)(int16_t)(uint16_t)arg_0x8 - 1u;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_101457e2;
    }
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_10145807;
    }
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t12 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), 0x103715f8u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
L_101457e2: ;
    if ((XI_GLOBAL(uint32_t, 0x105782c8u)) == 0u) goto L_10145807;
    ecx = (XI_GLOBAL(uint32_t, 0x105782c8u));
    *out_eax = eax;
    *out_edx = edx;
    t14 = (PostBoxMenu_open(XI_CAST(uint32_t *, ecx), 1u, reg_ebx, reg_edi, reg_esi, in_zf, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_101457f6: ;
    if ((XI_GLOBAL(uint32_t, 0x105782d0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105782d0u));
        *out_eax = eax;
        *out_edx = edx;
        t16 = MogStorageMenu_open(XI_CAST(unsigned char *, ecx), 1u, reg_ebx, reg_edi, reg_esi, in_zf, (pnx_sp0_src - 0x8u));
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
L_10145807: ;
    *out_edx = edx;
    return eax;
}
