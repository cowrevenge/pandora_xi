/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031b4ce.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_heap_select_1031b4ce_1031b4ce.h"
#include "fn_10311ef0_10311ef0.h"
#include "fn_10312980_10312980.h"
#include "fn_10313979_10313979.h"
#include "fn_10315210_10315210.h"
#include "free_GetLinkerVersion_1031b4a1_1031b4a1.h"

uint32_t free_heap_select_1031b4ce(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[4744];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 4704;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_1234;
    uint32_t loc_4;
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
    case 0x1031b4f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = xi_ld32(pnx_sp0 + (-4660)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4660)); goto E_1031b4f7;
    case 0x1031b500u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = xi_ld32(pnx_sp0 + (-4660)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4660)); goto E_1031b500;
    case 0x1031b509u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = xi_ld32(pnx_sp0 + (-4660)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4660)); goto E_1031b509;
    case 0x1031b511u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = xi_ld32(pnx_sp0 + (-4660)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4660)); goto E_1031b511;
    case 0x1031b530u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b530;
    case 0x1031b540u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b540;
    case 0x1031b546u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b546;
    case 0x1031b54au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b54a;
    case 0x1031b54eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b54e;
    case 0x1031b553u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b553;
    case 0x1031b56du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b56d;
    case 0x1031b575u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b575;
    case 0x1031b596u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b596;
    case 0x1031b59cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b59c;
    case 0x1031b5a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b5a0;
    case 0x1031b5a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b5a4;
    case 0x1031b5a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b5a9;
    case 0x1031b5beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b5be;
    case 0x1031b5c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b5c2;
    case 0x1031b5d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b5d0;
    case 0x1031b5d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b5d7;
    case 0x1031b5dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b5dc;
    case 0x1031b5e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b5e0;
    case 0x1031b5e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b5e1;
    case 0x1031b5e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b5e5;
    case 0x1031b5f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b5f6;
    case 0x1031b5fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b5fb;
    case 0x1031b600u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031b600;
    case 0x1031b613u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_1234 = xi_ld32(pnx_sp0 + (-4660)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031b613;
    default: break;
    }
E_1031b4ce:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-4660), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-4664), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0x94u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-4676), xi_ld32(pnx_sp0 + (-4660)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291a8u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));   /* kernel32.dll!GetVersionExA */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_1031b511;
    }
    ecx = t2;
    edx = t3;
E_1031b4f7:
    if (xi_ld32(pnx_sp0 + (-140)) != 2u) goto L_1031b511;
E_1031b500:
    if (xi_ld32(pnx_sp0 + (-152)) < 5u) goto L_1031b511;
E_1031b509:
    xi_st32(pnx_sp0 + (-4664), (uint32_t)(1u));
    eax = 1u;
    loc_4 = in_ebp;
    loc_1234 = in_ebx;
L_1031b613: ;
E_1031b613:
    *out_ebx = loc_1234;
    *out_ebp = loc_4;
    return eax;
L_1031b511: ;
E_1031b511:
    xi_st32(pnx_sp0 + (-4664), (uint32_t)(0x1090u));
    xi_st32(pnx_sp0 + (-4668), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4656))));
    xi_st32(pnx_sp0 + (-4672), (uint32_t)(0x1034a3e8u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4656));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4660), xi_ld32(pnx_sp0 + (-4660)));
    t4 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103290c0u))), 0x10u, 0u, 0u, 0u, 3u, 0x1034a3e8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4656))), 0x1090u);   /* kernel32.dll!GetEnvironmentVariableA */
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u)
    {
        ecx = t5;
        edx = t6;
        goto L_1031b600;
    }
    eax = t4;
    edx = t6;
E_1031b530:
    if (xi_ld8(pnx_sp0 + (-4656)) == 0u)
    {
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4656));
        goto L_1031b553;
    }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4656));
L_1031b540: ;
E_1031b540:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) < 97)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
E_1031b546:
        if ((int8_t)eax <= 122)
        {
E_1031b54a:
            xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)((uint8_t)eax - 0x20u)));
            eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax - 0x20u);
        }
    }
E_1031b54e:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != 0u)
    {
        ecx = ecx + 1u;
        goto L_1031b540;
    }
    ecx = ecx + 1u;
L_1031b553: ;
E_1031b553:
    xi_st32(pnx_sp0 + (-4664), (uint32_t)(0x16u));
    xi_st32(pnx_sp0 + (-4668), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4656))));
    xi_st32(pnx_sp0 + (-4672), (uint32_t)(0x1034a3d0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4656));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4660), xi_ld32(pnx_sp0 + (-4652)));
    t7 = fn_10312980(0x1034a3d0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4656)), 0x16u, 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0u)
    {
        ecx = t8;
        edx = t9;
E_1031b575:
        xi_st32(pnx_sp0 + (-4664), (uint32_t)(0x104u));
        xi_st32(pnx_sp0 + (-4668), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416))));
        xi_st32(pnx_sp0 + (-4672), (uint32_t)(0u));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4652), xi_ld32(pnx_sp0 + (-4660)));
        t10 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329150u)), 0x10u, 0u, 0u, 0u, 3u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416))), 0x104u);   /* kernel32.dll!GetModuleFileNameA */
        t11 = (*out_edx);
        if (xi_ld8(pnx_sp0 + (-416)) == 0u)
        {
            ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416));
            edx = t11;
            goto L_1031b5a9;
        }
        eax = t10;
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416));
        edx = t11;
L_1031b596: ;
E_1031b596:
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) < 97)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
E_1031b59c:
            if ((int8_t)eax <= 122)
            {
E_1031b5a0:
                xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)((uint8_t)eax - 0x20u)));
                eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax - 0x20u);
            }
        }
E_1031b5a4:
        if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != 0u)
        {
            ecx = ecx + 1u;
            goto L_1031b596;
        }
        ecx = ecx + 1u;
L_1031b5a9: ;
E_1031b5a9:
        xi_st32(pnx_sp0 + (-4664), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416))));
        xi_st32(pnx_sp0 + (-4668), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4656))));
        xi_st32(pnx_sp0 + (4660), xi_ld32(pnx_sp0 + (-4640)));
        t12 = fn_10311ef0(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4656)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4656)), (*out_ecx), in_edi, edx, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4656)), edx, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t13 = (*out_edx);
        eax = t12;
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416));
        edx = t13;
    }
    else
    {
        ecx = t8;
        edx = t9;
E_1031b56d:
        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4656));
    }
E_1031b5be:
    if (eax == 0u) goto L_1031b600;
E_1031b5c2:
    xi_st32(pnx_sp0 + (-4664), (uint32_t)(0x2cu));
    xi_st32(pnx_sp0 + (-4668), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4640), xi_ld32(pnx_sp0 + (-4656)));
    t14 = fn_10315210(ecx, XI_CAST(unsigned char *, eax), 0x2cu, xi_ld32(pnx_sp0 + (-4660)), eax, 0u, ecx, edx, 0u, 0u, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_edx);
    if (t14 == 0u)
    {
        ecx = 0x2cu;
        edx = t15;
        goto L_1031b600;
    }
    eax = t14;
    edx = t15;
E_1031b5d0:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) == 0u)
    {
        ecx = eax + 1u;
        eax = eax + 1u;
        goto L_1031b5e5;
    }
    ecx = eax + 1u;
    eax = eax + 1u;
L_1031b5d7: ;
E_1031b5d7:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != 0x3bu)
    {
E_1031b5e0:
        ecx = ecx + 1u;
    }
    else
    {
E_1031b5dc:
        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(0u));
    }
E_1031b5e1:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != 0u) goto L_1031b5d7;
L_1031b5e5: ;
E_1031b5e5:
    xi_st32(pnx_sp0 + (-4664), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-4668), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4672), (uint32_t)(eax));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4656), xi_ld32(pnx_sp0 + (-4644)));
    t16 = (fn_10313979(ecx, eax, 0u, eax, ecx, edx), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (t16 == 2u)
    {
        eax = t16;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_1234 = xi_ld32(pnx_sp0 + (-4660));
        goto L_1031b613;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
E_1031b5f6:
    if (eax == 3u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_1234 = xi_ld32(pnx_sp0 + (-4660));
        goto L_1031b613;
    }
E_1031b5fb:
    if (eax == 1u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_1234 = xi_ld32(pnx_sp0 + (-4660));
        goto L_1031b613;
    }
L_1031b600: ;
E_1031b600:
    xi_st32(pnx_sp0 + (-4664), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (4644), xi_ld32(pnx_sp0 + (-4652)));
    t19 = (free_GetLinkerVersion_1031b4a1(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (*out_eax), in_esi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u);
    eax = -(xi_ld8(pnx_sp0 + (-8)) < 6u) + 3u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_1234 = xi_ld32(pnx_sp0 + (-4660));
    goto L_1031b613;
    return eax;
}
