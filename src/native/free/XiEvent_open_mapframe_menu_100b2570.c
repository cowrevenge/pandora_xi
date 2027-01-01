/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b2570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_open_mapframe_menu_100b2570.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "XiEvent_open_map_for_actor_101f78e0.h"

uint32_t XiEvent_open_mapframe_menu(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;

    if ((XI_GLOBAL(uint32_t, 0x10663888u)) != 0u)
    {
        if (arg1 != (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x104882b4u)))
        {
            eax = ((uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x104882b4u)) & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x104896e6u));
            edx = in_edx;
            goto L_100b25af;
        }
        eax = ((uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x104882b4u)) & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x104896e6u));
        if (arg2 != (uint32_t)(int16_t)eax)
        {
            edx = in_edx;
            goto L_100b25af;
        }
        if ((int32_t)arg3 < 0) goto L_100b25ec;
        if (arg3 == (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x104897f6u))) goto L_100b25ec;
        edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x104897f6u));
L_100b25af: ;
        if ((uint16_t)eax != 0u)
        {
            *out_edx = edx;
            CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1035d2c0u, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
            t1 = (*out_edx);
            edx = t1;
        }
        pnx_gcall_at((pnx_sp0_src - 0xcu), 0x101f78e0u, 0x7u, arg5, (*out_ecx), (*out_edx), 5u, arg1, arg2, arg3, arg4, arg5);
        XI_GLOBAL(uint8_t, 0x104882b4u) = (uint8_t)((uint8_t)arg1);
        XI_GLOBAL(uint16_t, 0x104896e6u) = (uint16_t)((uint16_t)arg2);
        XI_GLOBAL(uint16_t, 0x104897f6u) = (uint16_t)((uint16_t)arg3);
    }
L_100b25ec: ;
    return reg_eax;
}
