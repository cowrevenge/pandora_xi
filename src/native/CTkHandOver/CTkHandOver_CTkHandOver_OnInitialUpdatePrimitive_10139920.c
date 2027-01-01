/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10139920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHandOver_CTkHandOver_OnInitialUpdatePrimitive_10139920.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndItem_Open_101f23a0.h"

uint32_t CTkHandOver_CTkHandOver_OnInitialUpdatePrimitive(struct CTkHandOver *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    edi = (uint32_t)(uintptr_t)(self) + 0x14u;
    eax = 0u;
    ecx = 0xau;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(eax));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u), (uint16_t)(1u));
    *out_edx = (uint32_t)(uintptr_t)(self);
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), 0x1036f718u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
        edx = t2;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
        ecx = t1;
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        t3 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0xau, (*out_edx), (pnx_sp0_src - 0x10u), 0xdu, 0xau, &pnx_callee_eax, out_ecx, out_edx);
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t3, 2u, (*out_eax), (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), out_edx);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663740u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663740u));
        *out_eax = (XI_GLOBAL(uint32_t, 0x105781f4u));
        t7 = (XI_GLOBAL(uint32_t, 0x105781f4u));
        { pnx_callee_eax = (*out_eax); t8 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, ecx), t7, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        eax = t8;
    }
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781f0u)) + 8u));
    *out_eax = eax;
    t10 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t9, 0u, t9, out_edx);
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
}
