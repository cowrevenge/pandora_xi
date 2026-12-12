/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a33e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroController_canUseMacro_101a33e0.h"
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CTkMenuMng_fn_10087070_10087070.h"

uint32_t FsMacroController_canUseMacro(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x10485f7au)) == 0u)
    {
        eax = (in_eax & 0xffff0000u) | (XI_GLOBAL(uint32_t, 0x10485f7au));
        esi = 0u;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | (XI_GLOBAL(uint32_t, 0x10485f7au));
        esi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u));
        eax = (uint32_t)(int16_t)eax;
    }
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) != 0x60u) goto L_101a34f2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = CTkMenuMng_CTkMenuMng_IsNoWindow(eax, 0x10621838u, 0x10621838u, in_edx, &pnx_callee_eax, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        goto L_101a34f2;
    }
    ecx = t2;
    edx = t3;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (89)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
        goto L_101a34f2;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (196)) != 0u) goto L_101a34f2;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (196));
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106631d4u));
        goto L_101a344b;
    }
    eax = (XI_GLOBAL(uint32_t, 0x106631d4u));
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (28)) != 0u) goto L_101a34f2;
L_101a344b: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, in_ecx), 0u, eax, in_ecx, machine_edx, machine_edx, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = machine_edx;
    if ((uint8_t)t4 != 0u)
    {
        eax = t4;
        goto L_101a34f2;
    }
    edx = t5;
    if (esi == 0u) goto L_101a3475;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (368)) == 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (368));
        goto L_101a34f2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (368));
    if (eax == 3u) goto L_101a34f2;
L_101a3475: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = CTkMenuMng_HaveActiveWindow(XI_CAST(unsigned char *, 0x10621838u), &pnx_callee_ecx);
    t7 = machine_edx;
    if ((uint8_t)t6 != 0u)
    {
        edx = t7;
        goto L_101a3490;
    }
    eax = t6;
    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (104)) == 0u) goto L_101a34ee;
    edx = (XI_GLOBAL(uint32_t, 0x1057876cu));
L_101a3490: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578170u))) + (8));
    t9 = (XI_GLOBAL(uint32_t, 0x10578170u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t10 = CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), t8);
    if ((uint8_t)t10 != 0u)
    {
        eax = t10;
        goto L_101a34ee;
    }
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627a0u))) + (8));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t12 = CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), t11);
    if ((uint8_t)t12 != 0u)
    {
        eax = t12;
        goto L_101a34ee;
    }
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627a4u))) + (8));
    *out_edx = t13;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t14 = CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), t13);
    t15 = machine_edx;
    if ((uint8_t)t14 != 0u)
    {
        eax = t14;
        goto L_101a34ee;
    }
    edx = t15;
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578250u))) + (8));
    t17 = (XI_GLOBAL(uint32_t, 0x10578250u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t18 = CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), t16);
    if ((uint8_t)t18 == 0u)
    {
        eax = t18;
        goto L_101a34f2;
    }
    eax = t18;
L_101a34ee: ;
    return (eax & 0xffffff00u) | 1u;
L_101a34f2: ;
    return eax & 0xffffff00u;
    return eax;
}
