/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f2aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItem_update_space_counter_101f2aa0.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "gcItemMaxSpaceGet_100eb940.h"
#include "gcItemSpaceNumGet_100eb8d0.h"
#include "item_window_draw_gil_and_counts_101cb590.h"

uint32_t YkWndItem_update_space_counter(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101f2ab1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101f2ab1;
    case 0x101f2ac1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101f2ac1;
    case 0x101f2ad1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101f2ad1;
    case 0x101f2addu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101f2add;
    case 0x101f2aecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101f2aec;
    case 0x101f2b0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101f2b0a;
    case 0x101f2b16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101f2b16;
    case 0x101f2b2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101f2b2a;
    case 0x101f2b4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101f2b4e;
    case 0x101f2b57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101f2b57;
    case 0x101f2b62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101f2b62;
    case 0x101f2b82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101f2b82;
    case 0x101f2b90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101f2b90;
    case 0x101f2ba4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101f2ba4;
    default: break;
    }
E_101f2aa0:
    if ((uint8_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
        goto L_101f2ba4;
    }
E_101f2ab1:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (92)))));
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_101f2ba4;
    }
    edx = t3;
E_101f2ac1:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e38u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e38u))) + (12)) + 0x18u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10666e38u));
        goto L_101f2b2a;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10666e38u));
E_101f2ad1:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (0));
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (92)))));
    t6 = (*out_edx);
    if (t5 == 0u)
    {
        eax = t5;
        goto L_101f2b2a;
    }
    eax = t5;
    edx = t6;
E_101f2add:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t7 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx)));
    t8 = (*out_edx);
    if ((int32_t)t7 >= (int16_t)xi_ld16(self + (84)))
    {
        eax = t7;
        goto L_101f2b2a;
    }
    eax = t7;
    ecx = (uint32_t)(int16_t)xi_ld16(self + (84));
    edx = t8;
E_101f2aec:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t9 = gcItemMaxSpaceGet(3u, 3u, (uint32_t *)(uintptr_t)(out_ecx));
    t10 = (uint8_t)t9 - 1u;
    *out_eax = t10;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (0));
    t11 = xi_ld32(self + (92));
    t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (0));
    t13 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t11));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((uint8_t)t13 == 0u)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        edi = t10;
    }
    else
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        edi = t10;
E_101f2b0a:
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t16 = gcItemSpaceNumGet(XI_CAST(unsigned char *, ecx), 3u, ebx, (*out_edx), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
        edi = edi - t16;
    }
E_101f2b16:
    t19 = (eax & 0xffff0000u) | xi_ld16(self + (84));
    *out_eax = t19;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t20 = item_window_draw_gil_and_counts(t19, edi, 0u, ebx, edi, edx, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t21;
    return t20;
L_101f2b2a: ;
E_101f2b2a:
    t22 = (eax & 0xffff0000u) | xi_ld16(self + (80));
    *out_eax = t22;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x68u);
    t23 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t24 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t22, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x68u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u), (uint32_t *)(uintptr_t)(out_ecx)));
    t25 = (*out_edx);
    *out_edx = t25;
    t26 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (76))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (92)))), (uint32_t)(uintptr_t)(t24), (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x68u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u))));
    t27 = (*out_edx);
    if ((uint8_t)t26 != 0u)
    {
        eax = t26;
        edx = t27;
    }
    else
    {
E_101f2b4e:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u);
        ecx = 8u;
        edi = 0u;
L_101f2b57: ;
E_101f2b57:
        if (ecx != 1u)
        {
            ecx = ecx - 1u;
            edi = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0));
            eax = eax + 2u;
            goto L_101f2b57;
        }
        ecx = ecx - 1u;
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0));
        edi = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0));
E_101f2b62:
        t28 = xi_ld32(self + (100));
        *out_eax = t28;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t29 = gcItemMaxSpaceGet(t28, t28, (uint32_t *)(uintptr_t)(out_ecx));
        t30 = (uint8_t)t29 - 1u;
        *out_eax = t30;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (0));
        t31 = xi_ld32(self + (92));
        t32 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (0));
        t33 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t32) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t31));
        t34 = (*out_ecx);
        t35 = (*out_edx);
        if ((uint8_t)t33 == 0u)
        {
            eax = t33;
            ecx = t34;
            edx = t35;
            ebx = t30;
        }
        else
        {
            ecx = t34;
            edx = t35;
            ebx = t30;
E_101f2b82:
            t36 = xi_ld32(self + (100));
            *out_ebx = ebx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t37 = gcItemSpaceNumGet(XI_CAST(unsigned char *, ecx), t36, ebx, (*out_edx), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t38 = (*out_ecx);
            t39 = (*out_edx);
            eax = t37;
            ecx = t38;
            edx = t39;
            ebx = ebx - t37;
        }
E_101f2b90:
        t40 = ((ecx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (80)) - xi_ld16(self + (84)))) - edi;
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t41 = item_window_draw_gil_and_counts(t40, ebx, 0u, ebx, edi, edx, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t42 = (*out_edx);
        eax = t41;
        edx = t42;
    }
L_101f2ba4: ;
E_101f2ba4:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
