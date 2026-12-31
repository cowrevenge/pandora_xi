/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendReRegist_100e6a60.h"
#include "YkWndFriendMain_fn_100e7660_100e7660.h"
#include "gcFriendAllListAdd_100e7b60.h"
#include "gcFriendAllListGet_100e7b20.h"
#include "gcFriendHandleNameGet_100e7650.h"
#include "gcFriendHandleNoGet_100e7630.h"
#include "gcFriendLevelGet_100e7670.h"

uint32_t gcFriendReRegist(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (248)) != (uint8_t)arg1)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_100e6a89;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcFriendLevelGet(arg3, eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == arg2)
    {
        eax = (uint8_t)t1;
        goto L_100e6b08;
    }
    ecx = t2;
    edx = t3;
L_100e6a89: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = (gcFriendHandleNameGet(arg3, &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = gcFriendHandleNoGet(XI_CAST(unsigned char *, arg3), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_ecx = t8;
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x10u;
    t10 = (YkWndFriendMain_fn_100e7660(arg3, &pnx_callee_eax, &pnx_callee_ecx), pnx_callee_eax);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x14u;
    t13 = gcFriendAllListAdd(0u, t12, (uint8_t)t7, t4, arg1, arg2, t10, in_esi, in_esi, (pnx_sp0_src - 0x28u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if ((int32_t)t13 < 0)
    {
        eax = t13;
        goto L_100e6b08;
    }
    eax = t13;
    t14 = eax * 0x100u + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0xa90u;
    pnx_esp = pnx_sp0_src - 0xcu;
    gcFriendAllListGet(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, t14, edx, in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st8(XI_PTR(unsigned char *, eax * 0x100u + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0xb88u), (uint8_t)((uint8_t)arg1));
    t15 = xi_ld32(XI_PTR(unsigned char *, arg3) + (252));
    xi_st32(XI_PTR(unsigned char *, eax * 0x100u + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0xb8cu), (uint32_t)(t15));
    t16 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st16(XI_PTR(unsigned char *, t16) + (306), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, t16) + (306)) + 1u)));
    return (t16 & 0xffffff00u) | 1u;
L_100e6b08: ;
    return eax & 0xffffff00u;
    return eax;
}
