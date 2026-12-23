/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006ae30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDistMorphElem_do_Insert_1006ae30.h"
#include "MoDX_Insert_1006adf0.h"

void CMoDistMorphElem_do_Insert(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1006ae3cu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1006ae3c;
    case 0x1006ae47u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1006ae47;
    case 0x1006ae5bu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1006ae5b;
    case 0x1006ae5fu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1006ae5f;
    case 0x1006ae61u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1006ae61;
    case 0x1006ae7bu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1006ae7b;
    case 0x1006ae88u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1006ae88;
    case 0x1006ae8cu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1006ae8c;
    case 0x1006ae8fu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1006ae8f;
    case 0x1006aeacu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1006aeac;
    case 0x1006aeb9u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1006aeb9;
    case 0x1006aecfu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1006aecf;
    case 0x1006aed6u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1006aed6;
    case 0x1006aedfu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1006aedf;
    case 0x1006aee2u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1006aee2;
    default: break;
    }
E_1006ae30:
    t1 = xi_ld32(self + (0));
    if (t1 == 0xffffffffu)
    {
E_1006ae3c:
        edx = in_edx;
        esi = arg_0x8;
        edi = arg_0x4;
L_1006ae47: ;
E_1006ae47:
        t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (208))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), (uint32_t)(uintptr_t)(t2));
E_1006ae5b:
        if (edi != 0u)
        {
E_1006ae5f:
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
L_1006ae61: ;
E_1006ae61:
            t3 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
            t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t3));
E_1006ae7b:
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (8)) != 0x7fffffffu)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
                edi = edi + 8u;
                goto L_1006ae61;
            }
            edi = edi + 8u;
        }
E_1006ae88:
        if (esi != 0u)
        {
E_1006ae8c:
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
L_1006ae8f: ;
E_1006ae8f:
            t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t5));
E_1006aeac:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) != 0x7fffffffu)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
                esi = esi + 0xcu;
                goto L_1006ae8f;
            }
            esi = esi + 0xcu;
        }
E_1006aeb9:
        t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        *out_eax = t7;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
        t8 = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t9 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (212))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047bfa8u))), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
E_1006aecf:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

        (MoDX_Insert((uint32_t)(uintptr_t)(self)), 0u);
        t11 = (*out_edx);
        edx = t11;
E_1006aed6:
        t12 = xi_ld32(self + (0));
        if (t12 == 0xffffffffu) goto L_1006ae47;
E_1006aedf: ;
    }
E_1006aee2:
    t13 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    t14 = xi_ld32(self + (0));
    arg_0x8 = (uint32_t)(t14);
    t15 = xi_ld32(XI_PTR(unsigned char *, t13) + (3772));
    arg_0x4 = (uint32_t)(t15);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t14;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15) + (0))) + (216))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (0))), (uint32_t)(uintptr_t)(t14)); return;
    return;
}
