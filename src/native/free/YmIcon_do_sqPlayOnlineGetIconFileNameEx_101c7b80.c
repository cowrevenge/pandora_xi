/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c7b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmIcon_do_sqPlayOnlineGetIconFileNameEx_101c7b80.h"
#include "YmIcon_do_sqPlayOnlineGetIconFileNameEx_inner_step_101c7b40.h"
#include "xiGetTime_100dbe10.h"

uint32_t YmIcon_do_sqPlayOnlineGetIconFileNameEx(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[612];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 572;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_204;
    uint32_t loc_208;
    uint32_t loc_20c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101c7ba0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-524)); in_esi = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-516)); *out_ebp = xi_ld32(pnx_sp0 + (-516)); *out_edi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_101c7ba0;
    case 0x101c7ba2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-524)); in_esi = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-516)); *out_ebp = xi_ld32(pnx_sp0 + (-516)); *out_edi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_101c7ba2;
    case 0x101c7ba8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-524)); in_esi = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-516)); *out_ebp = xi_ld32(pnx_sp0 + (-516)); *out_edi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_101c7ba8;
    case 0x101c7baeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-524)); in_esi = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-516)); *out_ebp = xi_ld32(pnx_sp0 + (-516)); *out_edi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_101c7bae;
    case 0x101c7bb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-524)); in_esi = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-516)); *out_ebp = xi_ld32(pnx_sp0 + (-516)); *out_edi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_101c7bb0;
    case 0x101c7bb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-524)); in_esi = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-516)); *out_ebp = xi_ld32(pnx_sp0 + (-516)); *out_edi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_101c7bb4;
    case 0x101c7bc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-528)); in_edi = xi_ld32(pnx_sp0 + (-524)); in_esi = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-516)); *out_ebp = xi_ld32(pnx_sp0 + (-516)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_101c7bc2;
    case 0x101c7bc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-528)); in_edi = xi_ld32(pnx_sp0 + (-524)); in_esi = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-516)); *out_ebp = xi_ld32(pnx_sp0 + (-516)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_101c7bc8;
    case 0x101c7bccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-528)); in_edi = xi_ld32(pnx_sp0 + (-524)); in_esi = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-516)); *out_ebp = xi_ld32(pnx_sp0 + (-516)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_101c7bcc;
    case 0x101c7bd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-528)); in_edi = xi_ld32(pnx_sp0 + (-524)); in_esi = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-516)); *out_ebp = xi_ld32(pnx_sp0 + (-516)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_101c7bd5;
    case 0x101c7bddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-524)); in_esi = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-516)); *out_ebp = xi_ld32(pnx_sp0 + (-516)); *out_edi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_101c7bdd;
    case 0x101c7bebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-524)); in_esi = xi_ld32(pnx_sp0 + (-520)); in_ebp = xi_ld32(pnx_sp0 + (-516)); *out_ebp = xi_ld32(pnx_sp0 + (-516)); *out_edi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_101c7beb;
    case 0x101c7c04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_101c7c04;
    case 0x101c7c12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101c7c12;
    case 0x101c7c3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_20c = xi_ld32(pnx_sp0 + (-524)); loc_208 = xi_ld32(pnx_sp0 + (-520)); loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101c7c3e;
    default: break;
    }
E_101c7b80:
    xi_st32(pnx_sp0 + (-516), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(arg1));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-544), xi_ld32(pnx_sp0 + (-524)));
    t1 = (uint32_t)(uintptr_t)((YmIcon_do_sqPlayOnlineGetIconFileNameEx_inner_step((uint32_t)(uintptr_t)(self), arg1, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        loc_204 = in_ebp;
        loc_208 = in_esi;
        loc_20c = in_edi;
        goto L_101c7c3e;
    }
    eax = t1;
    edx = t2;
E_101c7ba0:
    edi = 0u;
L_101c7ba2: ;
E_101c7ba2:
    if (xi_ld32(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self))) == 0u) goto L_101c7bb0;
E_101c7ba8:
    if ((int32_t)(edi + 1u) < 4)
    {
        edi = edi + 1u;
        goto L_101c7ba2;
    }
E_101c7bae:
L_101c7bb4: ;
E_101c7bb4:
    xi_st32(pnx_sp0 + (-528), (uint32_t)(in_ebx));
    eax = 1u;
    edx = xi_ld32(self + (24));
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu);
    edi = 0u;
L_101c7bc2: ;
E_101c7bc2:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) < edx)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
E_101c7bc8:
        edx = ecx;
        edi = eax;
    }
E_101c7bcc:
    if ((int32_t)(eax + 1u) < 4)
    {
        eax = eax + 1u;
        ebx = ebx + 4u;
        goto L_101c7bc2;
    }
    eax = eax + 1u;
E_101c7bd5:
    if (xi_ld32(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self))) != 0u)
    {
        ecx = xi_ld32(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self)));
E_101c7bdd:
        xi_st32(pnx_sp0 + (-528), (uint32_t)(1u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-524)));
        t4 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t5 = (*out_edx);
        xi_st32(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self)), (uint32_t)(0u));
        eax = t4;
        edx = t5;
    }
L_101c7beb: ;
E_101c7beb:
    xi_st32(pnx_sp0 + (-528), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0x1ffu));
    xi_st32(pnx_sp0 + (-540), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-524)));
    t6 = pnx_gcall(0x10310997u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), 0x1ffu, 2u, (uint32_t)(uintptr_t)(arg1));
    t7 = (*out_ecx);
    if ((int32_t)t6 >= 0)
    {
        eax = t6;
        ecx = t7;
        goto L_101c7c12;
    }
E_101c7c04:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-520));
    *out_edi = xi_ld32(pnx_sp0 + (-524));
    *out_ebp = xi_ld32(pnx_sp0 + (-516));
    return 0u;
L_101c7bb0: ;
E_101c7bb0:
    if ((int32_t)edi >= 0) goto L_101c7beb;
    goto L_101c7bb4;
L_101c7c12: ;
E_101c7c12:
    xi_st32(pnx_sp0 + (-528), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-524)));
    t8 = pnx_gcall(0x10253870u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    t9 = (*out_ecx);
    xi_st32(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self)), (uint32_t)(t8));
    xi_st16(XI_PTRP(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)(self) + 0x10u), (uint16_t)((uint16_t)(uint32_t)((int32_t)(arg1 + ((uint32_t)((int32_t)arg1 >> 0x1fu) & 3u)) >> 2u)));
    *out_eax = (uint32_t)((int32_t)(arg1 + ((uint32_t)((int32_t)arg1 >> 0x1fu) & 3u)) >> 2u);
    t10 = xiGetTime(0u, XI_CAST(unsigned char *, t9), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(t10));
    eax = xi_ld32(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self)));
    loc_204 = xi_ld32(pnx_sp0 + (-516));
    loc_208 = xi_ld32(pnx_sp0 + (-520));
    loc_20c = xi_ld32(pnx_sp0 + (-524));
L_101c7c3e: ;
E_101c7c3e:
    *out_ebx = in_ebx;
    *out_esi = loc_208;
    *out_edi = loc_20c;
    *out_ebp = loc_204;
    return eax;
    return eax;
}
