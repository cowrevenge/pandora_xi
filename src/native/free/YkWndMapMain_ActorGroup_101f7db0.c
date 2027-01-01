/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7db0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_ActorGroup_101f7db0.h"
#include "CheckFloorNumber_101811d0.h"
#include "MapGroupCallBack_101f7ec0.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YkWndMapMain_ClearGroup_101f9010.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"

void YkWndMapMain_ActorGroup(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = YkWndMapMain_ClearGroup(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1);
        t2 = (*out_edx);
        if ((uint8_t)arg1 != 0u)
        {
            eax = t1;
            edx = t2;
            *out_eax = eax;
            *out_edx = edx;
            t3 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
            t4 = (*out_edx);
            if (t3 != 0u)
            {
                edx = t4;
                esi = t3;
                *out_eax = xi_ld32(XI_PTR(unsigned char *, esi));
                t5 = xi_ld32(XI_PTR(unsigned char *, esi));
                t6 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t5 + 0x1bcu)), 0x12u, 0u, esi, 0u, 0u);
                t7 = xi_ld32(XI_PTR(unsigned char *, t6));
                t8 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi)) + 0x1bcu)), 0x12u, 0u, esi, 0u, 0u);
                t9 = xi_ld32(XI_PTR(unsigned char *, t8 + 4u));
                *out_eax = t9;
                t10 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi)) + 0x1bcu)), 0x12u, 0u, esi, 0u, 0u);
                t11 = xi_ld32(XI_PTR(unsigned char *, t10 + 8u));
                pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi)) + 0x1bcu)), 0x12u, 0u, esi, 0u, 0u);
                *out_eax = t11;
                *out_edx = t7;
                t12 = (XI_GLOBAL(uint32_t, 0x10631f24u));
                t13 = CheckFloorNumber(XI_CAST(unsigned char *, t12), t7, t9, t11, reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_edx);
                t14 = (*out_ecx);
                t15 = (*out_edx);
                *out_edx = t15;
                t16 = YkWndPartyLeader1_fn_100e8b80((pnx_sp0_src - 0x1cu), 5u, out_ecx, out_edx);
                t17 = (*out_ecx);
                t18 = (*out_edx);
                *out_edx = t18;
                t19 = NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx);
                t20 = (*out_edx);
                if (t19 == 0u) goto L_101f7eb5;
                eax = t19;
                edx = t20;
                esi = t13;
L_101f7e54: ;
                if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, eax + 0x18u)) * 4u)) == 0u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, eax + 0x18u)) * 4u));
                }
                else
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, eax + 0x18u)) * 4u));
                    if (xi_ld32(XI_PTR(unsigned char *, ecx + 0xa0u)) == 0u)
                    {
                        edx = xi_ld32(XI_PTR(unsigned char *, ecx + 0xa0u));
                    }
                    else
                    {
                        t21 = xi_ld32(XI_PTR(unsigned char *, ecx + 4u));
                        t22 = xi_ld32(XI_PTR(unsigned char *, ecx + 8u));
                        t23 = xi_ld32(XI_PTR(unsigned char *, ecx + 0xcu));
                        t24 = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
                        t25 = (t21 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c350u));
                        *out_eax = t24;
                        *out_ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
                        *out_edx = t25;
                        t26 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
                        t27 = (MapGroupCallBack(t21, t22, t23, t25, t24, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x30u), esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
                        t28 = (*out_ecx);
                        t29 = (*out_edx);
                        eax = t27;
                        ecx = t28;
                        edx = t29;
                    }
                }
                *out_eax = eax;
                *out_edx = edx;
                t30 = NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx);
                t31 = (*out_edx);
                if (t30 != 0u)
                {
                    eax = t30;
                    edx = t31;
                    goto L_101f7e54;
                }
            }
        }
    }
L_101f7eb5: ;
    return;
}
