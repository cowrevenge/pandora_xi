/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dbc20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBank_do_item_satchel_unlocked_101dbc20.h"
#include "gcItemMaxSpaceGet_100eb940.h"
#include "menu_itmstora_fn_100ec470_100ec470.h"
#include "menu_roomlist_fn_100f97a0_100f97a0.h"

uint32_t YkWndBank_do_item_satchel_unlocked(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_c;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x101dbc35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbc35;
    case 0x101dbc40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbc40;
    case 0x101dbc4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbc4a;
    case 0x101dbc51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbc51;
    case 0x101dbc67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbc67;
    case 0x101dbc73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbc73;
    case 0x101dbc7bu: ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbc7b;
    case 0x101dbc8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbc8a;
    case 0x101dbc90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbc90;
    case 0x101dbc9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbc9b;
    case 0x101dbca7u: ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbca7;
    case 0x101dbcaeu: ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbcae;
    case 0x101dbcb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbcb5;
    case 0x101dbcbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbcbf;
    case 0x101dbcd1u: ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbcd1;
    case 0x101dbcdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbcda;
    case 0x101dbce1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbce1;
    case 0x101dbcebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbceb;
    case 0x101dbcf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbcf5;
    case 0x101dbcfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbcfc;
    case 0x101dbd06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbd06;
    case 0x101dbd10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbd10;
    case 0x101dbd15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbd15;
    case 0x101dbd18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbd18;
    case 0x101dbd1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbd1d;
    case 0x101dbd20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbd20;
    case 0x101dbd22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbd22;
    case 0x101dbd24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbd24;
    case 0x101dbd2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dbd2b;
    default: break;
    }
E_101dbc20:
    *out_eax = xi_ld32(self + (0));
    t1 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    if (t2 == arg1)
    {
        eax = t2;
        goto L_101dbd24;
    }
    eax = t2;
E_101dbc35:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t3 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t4 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (100))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u)
    {
        eax = t4;
        goto L_101dbc51;
    }
    ecx = t5;
    edx = t6;
E_101dbc40:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (100)) != arg1) goto L_101dbc67;
    eax = (XI_GLOBAL(uint32_t, 0x10663740u));
E_101dbc4a:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_101dbc51: ;
E_101dbc51:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (88))) + (0));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (88));
    t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (88))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t7));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 == arg1)
    {
        eax = t9;
        goto L_101dbd24;
    }
    ecx = t10;
    edx = t11;
L_101dbc67: ;
E_101dbc67:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (112)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663468u));
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (112));
        goto L_101dbc8a;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (112));
E_101dbc73:
    if (arg1 - 1u > 8u) goto L_101dbc9b;
E_101dbc7b:
    t12 = xi_ld32(XI_PTR(unsigned char *, 0x101dbd34u + xi_ld8(XI_PTR(unsigned char *, 0x101dbd3cu + arg1 - 1u)) * 4u));
    switch (t12 - XI_RD)
    {
    case 0x101dbc9bu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101dbd3cu + arg1 - 1u)); goto L_101dbc9b;
    case 0x101dbd24u: eax = arg1 - 1u; goto L_101dbd24;
    default: XI_TRAP(0x101dbc83u, "switch");
    }
    return 0;
L_101dbc8a: ;
E_101dbc8a:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (113)) != 1u) goto L_101dbc9b;
E_101dbc90:
    if (arg1 == 2u)
    {
        eax = arg1 - 2u;
        goto L_101dbd24;
    }
L_101dbc9b: ;
E_101dbc9b:
    if (arg1 - 4u > 0xcu)
    {
        eax = arg1 - 4u;
        goto L_101dbd2b;
    }
E_101dbca7:
    t13 = xi_ld32(XI_PTR(unsigned char *, 0x101dbd48u + arg1 * 4u - 0x10u));
    switch (t13 - XI_RD)
    {
    case 0x101dbcaeu: goto L_101dbcae;
    case 0x101dbcb5u: goto L_101dbcb5;
    case 0x101dbcbfu: goto L_101dbcbf;
    case 0x101dbcd1u: goto L_101dbcd1;
    case 0x101dbcdau: goto L_101dbcda;
    case 0x101dbce1u: goto L_101dbce1;
    case 0x101dbcebu: goto L_101dbceb;
    case 0x101dbcf5u: goto L_101dbcf5;
    case 0x101dbcfcu: goto L_101dbcfc;
    case 0x101dbd06u: goto L_101dbd06;
    case 0x101dbd10u: goto L_101dbd10;
    case 0x101dbd2bu: eax = arg1 - 4u; goto L_101dbd2b;
    default: XI_TRAP(0x101dbca7u, "switch");
    }
    return 0;
L_101dbcae: ;
E_101dbcae:
    *out_eax = arg1 - 4u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t23 = menu_itmstora_fn_100ec470();
    eax = t23;
L_101dbd20: ;
E_101dbd20:
    zf = (uint8_t)eax == 0u;
L_101dbd22: ;
E_101dbd22:
    if (!zf) goto L_101dbd2b;
L_101dbd24: ;
E_101dbd24:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_101dbcb5: ;
E_101dbcb5:
    t21 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e44u)) + (0));
    eax = (XI_GLOBAL(uint32_t, 0x10666e44u));
    edx = t21;
    loc_c = t21;
L_101dbd18: ;
E_101dbd18:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t22 = gcItemMaxSpaceGet(loc_c, loc_c, (uint32_t *)(uintptr_t)(out_ecx));
    eax = t22;
L_101dbd1d: ;
E_101dbd1d:
    goto L_101dbd20;
L_101dbcbf: ;
E_101dbcbf:
    *out_eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t19 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t20 = (menu_roomlist_fn_100f97a0(t19, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t20;
    zf = t20 == 0u;
    goto L_101dbd22;
L_101dbcd1: ;
E_101dbcd1:
    *out_eax = arg1 - 4u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t18 = pnx_gcall_at(pnx_esp, 0x101cc470u, 0x0u, 0u, 0u, 0u, 1u, 0u);
    eax = t18;
    goto L_101dbd1d;
L_101dbcda: ;
E_101dbcda:
    eax = (XI_GLOBAL(uint32_t, 0x10666e50u));
L_101dbd15: ;
E_101dbd15:
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    loc_c = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    goto L_101dbd18;
L_101dbce1: ;
E_101dbce1:
    t17 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e54u)) + (0));
    eax = (XI_GLOBAL(uint32_t, 0x10666e54u));
    edx = t17;
    loc_c = t17;
    goto L_101dbd18;
L_101dbceb: ;
E_101dbceb:
    t16 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e58u)) + (0));
    eax = t16;
    loc_c = t16;
    goto L_101dbd18;
L_101dbcf5: ;
E_101dbcf5:
    eax = (XI_GLOBAL(uint32_t, 0x10666e5cu));
    goto L_101dbd15;
L_101dbcfc: ;
E_101dbcfc:
    t15 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e60u)) + (0));
    eax = (XI_GLOBAL(uint32_t, 0x10666e60u));
    edx = t15;
    loc_c = t15;
    goto L_101dbd18;
L_101dbd06: ;
E_101dbd06:
    t14 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10666e64u)) + (0));
    eax = t14;
    loc_c = t14;
    goto L_101dbd18;
L_101dbd10: ;
E_101dbd10:
    eax = (XI_GLOBAL(uint32_t, 0x10666e68u));
    goto L_101dbd15;
L_101dbd2b: ;
E_101dbd2b:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
