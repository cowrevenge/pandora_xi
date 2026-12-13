/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "XiAtelBuff_fn_100956c0_100956c0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t CTkMenuMng_fn_10087070(struct CTkMenuMng *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((XI_GLOBAL(uint32_t, 0x10487e48u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10487e48u));
        goto L_1008707c;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10487e48u));
    return (eax & 0xffffff00u) | 1u;
L_1008707c: ;
    if ((XI_GLOBAL(uint32_t, 0x10485f7au)) == 0u)
    {
        edx = in_edx;
        goto L_100870dd;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_100870dd;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if ((arg1 & 4u) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | (uint8_t)arg1;
        goto L_100870ac;
    }
    ecx = (ecx & 0xffffff00u) | (uint8_t)arg1;
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (296)) >> 0xfu & 1u) != 1u)
    {
        edx = (xi_ld32(XI_PTR(unsigned char *, eax) + (296)) >> 0xfu & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, eax) + (296)) >> 0xfu & 1u);
        goto L_100870ac;
    }
    edx = (xi_ld32(XI_PTR(unsigned char *, eax) + (296)) >> 0xfu & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, eax) + (296)) >> 0xfu & 1u);
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)edx;
L_100870ac: ;
    if (ecx & 1u) goto L_100870c5;
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (300)) >> 0xdu & 1u) != 1u)
    {
        edx = (xi_ld32(XI_PTR(unsigned char *, eax) + (300)) >> 0xdu & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, eax) + (300)) >> 0xdu & 1u);
        goto L_100870c5;
    }
    edx = (xi_ld32(XI_PTR(unsigned char *, eax) + (300)) >> 0xdu & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, eax) + (300)) >> 0xdu & 1u);
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)edx;
L_100870c5: ;
    if ((ecx & 2u) != 0u) goto L_100870dd;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = (XiAtelBuff_fn_100956c0(eax, 0xffu, eax, edx, &pnx_callee_eax), 0u);
    t5 = machine_edx;
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_100870dd;
    }
    eax = t4;
    edx = t5;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100870dd: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
