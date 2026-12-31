/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cfb40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_GetTableEntryByModelKind_100cfb40.h"
#include "Skel_GetTableAfterBones_10035250.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uint32_t CXiSkeletonActor_GetTableEntryByModelKind(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax));
    t2 = (*out_edx);
    if (t1 > 0x3eu)
    {
        edx = t2;
        goto L_100cfb6a;
    }
    eax = t1;
    edx = t2;
    switch (eax)
    {
    case 0: case 4: case 7: case 28: case 31: goto L_100cfb5f;
    case 1: case 6: case 38: case 39: case 40: case 41: case 42: case 43: case 50: case 51: case 52: case 53: case 56: case 57: case 58: case 59: case 60: case 61: case 62: goto L_100cfb90;
    case 2: case 3: goto L_100cfb63;
    case 5: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 29: case 30: case 32: case 33: case 34: case 35: case 36: case 37: case 44: case 45: case 46: case 47: case 48: case 49: case 54: case 55: goto L_100cfb6a;
    default: XI_TRAP(0x0cfb58u, "switch");
    }
    return 0;
L_100cfb5f: ;
    edi = 0u;
L_100cfb95: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t12 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), &pnx_callee_eax), pnx_callee_eax));
    t13 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t12) + (0)) == 0u) goto L_100cfbbb;
    eax = xi_ld32(XI_PTR(unsigned char *, t12) + (0));
    edx = t13;
    pnx_esp = pnx_sp0_src - 0x8u;
    t14 = Skel_GetTableAfterBones(XI_CAST(unsigned char *, eax + 8u), (pnx_esp - 0x4u));
    if (t14 == 0u) goto L_100cfbbb;
    eax = t14;
    return eax + edi * 0x18u;
L_100cfb63: ;
    edi = 2u;
    goto L_100cfb95;
L_100cfb6a: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t4, eax, (pnx_esp - 0x8u), t4));
    t7 = (*out_edx);
    if ((uint8_t)t6 != 0u)
    {
        edx = t7;
        goto L_100cfb90;
    }
    edx = t7;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax));
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t8, eax, (uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), t8));
    t11 = (*out_edx);
    if ((uint8_t)t10 == 0u)
    {
        edx = t11;
        edi = 0u;
        goto L_100cfb95;
    }
    edx = t11;
L_100cfb90: ;
    edi = 1u;
    goto L_100cfb95;
L_100cfbbb: ;
    return 0u;
    return eax;
}
