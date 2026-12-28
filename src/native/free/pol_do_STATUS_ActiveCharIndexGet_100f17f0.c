/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f17f0 */
#define XI_TYPED
#include "pol_do_STATUS_ActiveCharIndexGet_100f17f0.h"
#include "POL_compute_indirect_100f1530.h"
#include "pol_do_STATUS_ActiveCharIndexGet_inner_step_100f1560.h"
#include "pol_do_STATUS_ActiveCharIndexGet_inner_step_a_100f1540.h"
#include "pol_viewer_api_slot_30c_103100a7.h"

uintptr_t pol_do_STATUS_ActiveCharIndexGet(uint32_t pnx_entry, void *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_80 (*(uintptr_t *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(uint32_t *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(uint32_t *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(uint32_t *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(uintptr_t *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(uintptr_t *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct x_FsWordEntry *)(uintptr_t)(xi_my + (-104)))
#else
    uintptr_t l_80;
    uint32_t l_7c;
    uint32_t l_78;
    uint32_t l_74;
    uintptr_t l_70;
    uintptr_t l_6c;
    struct x_FsWordEntry l_68;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_100f17fd;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_100f1803;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_100f180a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_100f1814;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_100f181b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_100f1822;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_100f182c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_100f1833;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_100f183a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_100f1856;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_100f185f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_100f1862;
        default:
            break;
    }
E_100f17f0:;
    l_6c = (uintptr_t)(&l_68);
    *out_eax = (uintptr_t)(&l_68);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-108, (uintptr_t)c_100f1910, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_100f17fd:;
    l_70 = eax;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t4 = XI_CALL_AT(-112, (uintptr_t)c_100f1580, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t5 = (uint32_t)(*out_edx);
    eax = t4;
    edx = t5;
E_100f1803:;
    if (((int32_t)eax) < 0)
    {
        goto L_100f1862;
    }
E_100f180a:;
    l_6c = (uintptr_t)(&l_68);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_68);
    *out_edx = (uint32_t)edx;
    t6 = POL_compute_indirect((uintptr_t)(&l_68));
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_100f1814:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100f1822;
    }
E_100f181b:;
    *out_edx = (uint32_t)edx;
    return 0xffffffffu;
L_100f1822:;
E_100f1822:;
    l_6c = (uintptr_t)(&l_68);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_68);
    t9 = (pol_do_STATUS_ActiveCharIndexGet_inner_step_a((struct o_100f1540_0 *)(&l_68), out_eax), (*out_eax));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_100f182c:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100f183a;
    }
E_100f1833:;
    *out_edx = edx;
    return 0xffffffffu;
L_100f183a:;
E_100f183a:;
    t11 = (uint16_t)(*((uint32_t *)&l_68.p_2));
    l_6c = t11;
    l_70 = 0xffffffffu;
    l_74 = 0xfffffffeu;
    l_78 = 0u;
    l_7c = 0xfffffffeu;
    l_80 = (uintptr_t)(&l_68);
    *out_eax = t11;
    *out_ecx = (uintptr_t)(&l_68);
    *out_edx = edx;
    t12 = (pol_do_STATUS_ActiveCharIndexGet_inner_step((struct o_1005e000_0 *)(&l_68), out_eax), (uint32_t)(*out_eax));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
E_100f1856:;
    l_80 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t15 = (pol_viewer_api_slot_30c(((void *)(*out_ecx)), edx), 0u);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_100f185f:;
L_100f1862:;
E_100f1862:;
    *out_edx = edx;
    return eax;
    return eax;
}

#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80

/* the judge's shim includes this file and calls it with 32-bit words */
#define pol_do_STATUS_ActiveCharIndexGet(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) pol_do_STATUS_ActiveCharIndexGet(((a0) == 0x100f17fdu ? 1u : (a0) == 0x100f1803u ? 2u : (a0) == 0x100f180au ? 3u : (a0) == 0x100f1814u ? 4u : (a0) == 0x100f181bu ? 5u : (a0) == 0x100f1822u ? 6u : (a0) == 0x100f182cu ? 7u : (a0) == 0x100f1833u ? 8u : (a0) == 0x100f183au ? 9u : (a0) == 0x100f1856u ? 10u : (a0) == 0x100f185fu ? 11u : (a0) == 0x100f1862u ? 12u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
