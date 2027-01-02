/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f6255 */
#define XI_TYPED
#include "D3DX_realize_virt_arrays_102f6255.h"
#include "D3DX_alloc_barray_102f60f5.h"
#include "D3DX_alloc_sarray_102f6063.h"
#include "D3DX_jpeg_mem_available_103028f7.h"
#include "D3DX_jpeg_open_backing_store_103028fc.h"

uintptr_t D3DX_realize_virt_arrays(uint32_t pnx_entry, void *self, struct o_102f6255_2 *arg1, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_102f6255_8 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f626b;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f6270;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f6283;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f6286;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f628a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f628f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f6294;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f62ad;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f62b0;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f62b4;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f62bc;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f62d0;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f62d9;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f62e3;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f62ea;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f62ef;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f62f4;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f6307;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f630c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f632d;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f6354;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f6357;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f635b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f6360;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f6365;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f6378;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f637d;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f63a1;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f63c8;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f63cb;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102f63cf;
        default:
            break;
    }
    eax = (uintptr_t)arg1->f_4->f_40;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = 0u;
    esi = 0u;
    edi = (uintptr_t)arg1->f_4;
L_102f6286:;
E_102f6286:;
    if (eax != 0)
    {
        goto L_102f626b;
    }
E_102f628a:;
    eax = (uintptr_t)((struct o_102f6255_v190 *)edi)->f_44;
L_102f62b0:;
E_102f62b0:;
    if (eax != 0)
    {
        goto L_102f628f;
    }
E_102f62b4:;
    if (((int32_t)esi) > 0)
    {
    E_102f62bc:;
        t1 = ((struct o_102f6255_v193 *)edi)->f_48;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (*out_eax);
            t2 = (D3DX_jpeg_mem_available((uintptr_t)arg1, esi, ebx, &pnx_callee_eax), pnx_callee_eax);
        }
        t3 = (uint32_t)(*out_edx);
        if (((int32_t)t2) < ((int32_t)ebx))
        {
            eax = t2;
        E_102f62d9:;
            t4 = xi_divs((uint32_t)eax, (uint32_t)esi);
            t5 = xi_mods((uint32_t)eax, (uint32_t)esi);
            if (((int32_t)t4) > 0)
            {
                eax = t4;
                edx = t5;
                loc_8 = t4;
            }
            else
            {
                eax = t4;
                edx = t5;
            E_102f62e3:;
                loc_8 = 1u;
            }
        }
        else
        {
            eax = t2;
            edx = t3;
        E_102f62d0:;
            loc_8 = 0x3b9aca00u;
        }
    E_102f62ea:;
        esi = (uintptr_t)((struct o_102f6255_v217 *)edi)->f_40;
    L_102f6357:;
    E_102f6357:;
        if (esi != 0)
        {
            goto L_102f62ef;
        }
    E_102f635b:;
        esi = (uintptr_t)((struct o_102f6255_v190 *)edi)->f_44;
    L_102f63cb:;
    E_102f63cb:;
        if (esi != 0)
        {
            goto L_102f6360;
        }
    }
E_102f63cf:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_102f626b:;
E_102f626b:;
    if (((struct o_10004ed0_0 *)eax)->f_0 == 0)
    {
    E_102f6270:;
        ecx = ((struct o_102f6255_v227 *)eax)->f_8;
        edx = (uint32_t)((struct o_102f6255_v227 *)eax)->f_4 * ((struct o_102f6255_v227 *)eax)->f_8;
        ebx = (uint32_t)ebx + ((uint32_t)((struct o_102f6255_v227 *)eax)->f_4 * ((struct o_102f6255_v227 *)eax)->f_8);
        esi = (uint32_t)esi + ((uint32_t)((struct o_102f6255_v227 *)eax)->f_c * ((struct o_102f6255_v227 *)eax)->f_8);
    }
E_102f6283:;
    eax = (uintptr_t)((struct o_102f6255_v236 *)eax)->f_24;
    goto L_102f6286;
L_102f628f:;
E_102f628f:;
    if (((struct o_10004ed0_0 *)eax)->f_0 == 0)
    {
    E_102f6294:;
        ecx = ((struct o_102f6255_v227 *)eax)->f_8;
        edx = ((uint32_t)((struct o_102f6255_v227 *)eax)->f_4 * ((struct o_102f6255_v227 *)eax)->f_8) * 0x80u;
        ebx = (uint32_t)ebx + (((uint32_t)((struct o_102f6255_v227 *)eax)->f_4 * ((struct o_102f6255_v227 *)eax)->f_8) * 0x80u);
        esi = (uint32_t)esi + (((uint32_t)((struct o_102f6255_v227 *)eax)->f_c * ((struct o_102f6255_v227 *)eax)->f_8) * 0x80u);
    }
E_102f62ad:;
    eax = (uintptr_t)((struct o_102f6255_v236 *)eax)->f_24;
    goto L_102f62b0;
L_102f62ef:;
E_102f62ef:;
    if (((struct o_10004ed0_0 *)esi)->f_0 == 0)
    {
    E_102f62f4:;
        t17 = xi_divu((uint32_t)((struct o_102f6255_v249 *)esi)->f_4 - 1u, (uint32_t)((struct o_102f6255_v249 *)esi)->f_c);
        t18 = xi_modu((uint32_t)((struct o_102f6255_v249 *)esi)->f_4 - 1u, (uint32_t)((struct o_102f6255_v249 *)esi)->f_c);
        if (((int32_t)(t17 + 1u)) > ((int32_t)loc_8))
        {
            ecx = ((struct o_102f6255_v249 *)esi)->f_c;
            edx = t18;
            ebx = ((struct o_102f6255_v249 *)esi)->f_4;
        E_102f630c:;
            t19 = ((struct o_102f6255_v258 *)esi)->f_8 * (uint32_t)ebx;
            ((struct o_102f6255_v258 *)esi)->f_10 = (uint32_t)((uint32_t)ecx * loc_8);
            *out_eax = (uintptr_t)(&((struct o_102f6255_v258 *)esi)->p_28);
            *out_ecx = (uint32_t)ecx * loc_8;
            t20 = D3DX_jpeg_open_backing_store((struct o_101f2bb0_v462 **)arg1);
            t21 = (*out_ecx);
            t22 = (*out_edx);
            ((struct o_102f6255_v258 *)esi)->f_22 = (uint8_t)1u;
            eax = t20;
            ecx = t21;
            edx = t22;
        }
        else
        {
            eax = t17 + 1u;
            ecx = ((struct o_102f6255_v249 *)esi)->f_c;
            edx = t18;
            ebx = ((struct o_102f6255_v249 *)esi)->f_4;
        E_102f6307:;
            ((struct o_102f6255_v277 *)esi)->f_10 = ebx;
        }
    E_102f632d:;
        t23 = ((struct o_102f6255_v279 *)esi)->f_10;
        t24 = ((struct o_102f6255_v279 *)esi)->f_8;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_14.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            t25 = (XI_AT(-40) D3DX_alloc_sarray(0u, (struct o_102f6063_1 *)arg1, 1u, t24, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), t23, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t26 = (*out_edx);
        ((struct o_102f6255_v279 *)esi)->f_0 = t25;
        t27 = (uint32_t)((struct o_102f6063_v82 *)edi)->f_4c;
        ((struct o_102f6255_v279 *)esi)->f_18 = 0u;
        ((struct o_102f6255_v279 *)esi)->f_1c = 0u;
        ((struct o_102f6255_v279 *)esi)->f_21 = (uint8_t)0u;
        ((struct o_102f6255_v279 *)esi)->f_14 = t27;
        eax = t27;
        edx = t26;
    }
E_102f6354:;
    esi = (uintptr_t)((struct o_102f6255_v236 *)esi)->f_24;
    goto L_102f6357;
L_102f6360:;
E_102f6360:;
    if (((struct o_10004ed0_0 *)esi)->f_0 == 0)
    {
    E_102f6365:;
        t6 = xi_divu((uint32_t)((struct o_102f6255_v249 *)esi)->f_4 - 1u, (uint32_t)((struct o_102f6255_v249 *)esi)->f_c);
        t7 = xi_modu((uint32_t)((struct o_102f6255_v249 *)esi)->f_4 - 1u, (uint32_t)((struct o_102f6255_v249 *)esi)->f_c);
        if (((int32_t)(t6 + 1u)) > ((int32_t)loc_8))
        {
            ecx = ((struct o_102f6255_v249 *)esi)->f_c;
            edx = t7;
            ebx = ((struct o_102f6255_v249 *)esi)->f_4;
        E_102f637d:;
            t8 = (((struct o_102f6255_v258 *)esi)->f_8 * (uint32_t)ebx) * 0x80u;
            ((struct o_102f6255_v258 *)esi)->f_10 = (uint32_t)((uint32_t)ecx * loc_8);
            *out_eax = (uintptr_t)(&((struct o_102f6255_v258 *)esi)->p_28);
            *out_ecx = (uint32_t)ecx * loc_8;
            t9 = D3DX_jpeg_open_backing_store((struct o_101f2bb0_v462 **)arg1);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            ((struct o_102f6255_v258 *)esi)->f_22 = (uint8_t)1u;
            eax = t9;
            ecx = t10;
            edx = t11;
        }
        else
        {
            eax = t6 + 1u;
            ecx = ((struct o_102f6255_v249 *)esi)->f_c;
            edx = t7;
            ebx = ((struct o_102f6255_v249 *)esi)->f_4;
        E_102f6378:;
            ((struct o_102f6255_v277 *)esi)->f_10 = ebx;
        }
    E_102f63a1:;
        t12 = ((struct o_102f6255_v279 *)esi)->f_10;
        t13 = ((struct o_102f6255_v279 *)esi)->f_8;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_14.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_ecx = ecx;
            t14 = (XI_AT(-40) D3DX_alloc_barray(0u, (struct o_102f6063_1 *)arg1, 1u, t13, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), t12, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t15 = (*out_edx);
        ((struct o_102f6255_v279 *)esi)->f_0 = t14;
        t16 = (uint32_t)((struct o_102f6063_v82 *)edi)->f_4c;
        ((struct o_102f6255_v279 *)esi)->f_18 = 0u;
        ((struct o_102f6255_v279 *)esi)->f_1c = 0u;
        ((struct o_102f6255_v279 *)esi)->f_21 = (uint8_t)0u;
        ((struct o_102f6255_v279 *)esi)->f_14 = t16;
        eax = t16;
        edx = t15;
    }
E_102f63c8:;
    esi = (uintptr_t)((struct o_102f6255_v236 *)esi)->f_24;
    goto L_102f63cb;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_realize_virt_arrays(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) D3DX_realize_virt_arrays(((a0) == 0x102f626bu ? 1u : (a0) == 0x102f6270u ? 2u : (a0) == 0x102f6283u ? 3u : (a0) == 0x102f6286u ? 4u : (a0) == 0x102f628au ? 5u : (a0) == 0x102f628fu ? 6u : (a0) == 0x102f6294u ? 7u : (a0) == 0x102f62adu ? 8u : (a0) == 0x102f62b0u ? 9u : (a0) == 0x102f62b4u ? 10u : (a0) == 0x102f62bcu ? 11u : (a0) == 0x102f62d0u ? 12u : (a0) == 0x102f62d9u ? 13u : (a0) == 0x102f62e3u ? 14u : (a0) == 0x102f62eau ? 15u : (a0) == 0x102f62efu ? 16u : (a0) == 0x102f62f4u ? 17u : (a0) == 0x102f6307u ? 18u : (a0) == 0x102f630cu ? 19u : (a0) == 0x102f632du ? 20u : (a0) == 0x102f6354u ? 21u : (a0) == 0x102f6357u ? 22u : (a0) == 0x102f635bu ? 23u : (a0) == 0x102f6360u ? 24u : (a0) == 0x102f6365u ? 25u : (a0) == 0x102f6378u ? 26u : (a0) == 0x102f637du ? 27u : (a0) == 0x102f63a1u ? 28u : (a0) == 0x102f63c8u ? 29u : (a0) == 0x102f63cbu ? 30u : (a0) == 0x102f63cfu ? 31u : 0u), (void *)(uintptr_t)(a1), (struct o_102f6255_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_102f6255_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
